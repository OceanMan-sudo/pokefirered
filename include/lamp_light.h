#ifndef GUARD_LAMP_LIGHT_H
#define GUARD_LAMP_LIGHT_H

#define LAMP_LIGHT_SUBPRIORITY 0xFE
#define LIT_GRASS_SUBPRIORITY  0xFF

void LampLights_Update(u32 level);
void LampLights_KeepColors(void);
bool32 LampLights_IsGrassLit(const struct Sprite *grass);

#endif // GUARD_LAMP_LIGHT_H
