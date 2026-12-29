#include <mgba/core/core.h>
#include <mgba/core/config.h>
#include <mgba/core/log.h>
#include <mgba/internal/gba/gba.h>
#include <mgba/internal/arm/arm.h>
#include <mgba/internal/arm/isa-inlines.h>
#include <mgba-util/vfs.h>
#include <mgba/core/serialize.h>
static struct mCore*c;static uint32_t*fb;
static void lg(struct mLogger*l,int a,enum mLogLevel b,const char*f,va_list v){}
static struct mLogger L={.log=lg};
int m_init(const char*rom){mLogSetDefaultLogger(&L);c=mCoreFind(rom);c->init(c);mCoreInitConfig(c,0);fb=malloc(240*160*4);c->setVideoBuffer(c,(color_t*)fb,240);c->setAudioBufferSize(c,1024);mCoreLoadFile(c,rom);c->loadSave(c,VFileMemChunk(0,0));c->reset(c);return 0;}
void m_frames(int n,int keys){c->setKeys(c,keys);while(n--)c->runFrame(c);}
uint32_t*m_fb(){return fb;}
uint32_t r8(uint32_t a){return c->busRead8(c,a);} uint32_t r16(uint32_t a){return c->busRead16(c,a);} uint32_t r32(uint32_t a){return c->busRead32(c,a);}
void w8(uint32_t a,uint32_t v){c->busWrite8(c,a,v);} void w16(uint32_t a,uint32_t v){c->busWrite16(c,a,v);} void w32(uint32_t a,uint32_t v){c->busWrite32(c,a,v);}
int m_state(int save,const char*p){struct VFile*v=VFileOpen(p,save?O_CREAT|O_TRUNC|O_RDWR:O_RDONLY);int r=save?mCoreSaveStateNamed(c,v,SAVESTATE_SAVEDATA):mCoreLoadStateNamed(c,v,SAVESTATE_SAVEDATA);v->close(v);return r;}
int m_call(uint32_t fn,uint32_t wlo,uint32_t whi,uint32_t*a,uint32_t*ret){struct ARMCore*u=c->cpu;long n=0;
 while(!((uint32_t)u->gprs[15]>=wlo+4&&(uint32_t)u->gprs[15]<whi&&u->cpsr.t&&u->privilegeMode==MODE_SYSTEM)){c->step(c);if(++n>20000000)return -1;}
 int32_t s[16];memcpy(s,u->gprs,64);uint32_t ps=u->cpsr.packed;
 uint32_t home=s[15]-2;for(int i=0;i<4;i++)u->gprs[i]=a[i];u->gprs[14]=home|1;u->gprs[15]=fn&~1;ThumbWritePC(u);
 n=0;while(!((uint32_t)u->gprs[15]==home+2&&u->gprs[13]==s[13]&&u->privilegeMode==MODE_SYSTEM)){c->step(c);if(++n>60000000)return -2;}
 *ret=u->gprs[0];memcpy(u->gprs,s,60);u->gprs[15]=home;ThumbWritePC(u);u->cpsr.packed=(u->cpsr.packed&0x0FFFFFFF)|(ps&0xF0000000);return 0;}
uint32_t m_reg(int i){return ((struct ARMCore*)c->cpu)->gprs[i];}
void m_step(int n){while(n--)c->step(c);}
void m_reset(){c->reset(c);}
#include <mgba/core/blip_buf.h>
// Sound: runs n frames and writes stereo 32768 Hz samples to out; returns how many pairs
void m_audio_on(){for(int i=0;i<2;i++){blip_clear(c->getAudioChannel(c,i));blip_set_rates(c->getAudioChannel(c,i),c->frequency(c),32768);}}
int m_audio(int n,int keys,int16_t*out,int max){int t=0;c->setKeys(c,keys);while(n--){c->runFrame(c);int a=blip_samples_avail(c->getAudioChannel(c,0));if(t+a>max)a=max-t;
 blip_read_samples(c->getAudioChannel(c,0),out+2*t,a,1);blip_read_samples(c->getAudioChannel(c,1),out+2*t+1,a,1);t+=a;}return t;}
