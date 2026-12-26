# Celadon Dept. Store pay phones

**State: draft, waiting for the owner's approval. Nothing is in the game yet.**

Owner, 26 December: the 1F phones become usable. A $50 call reaches Mom, OAK, DAISY or the rival, with lines for before and after the Champion. OAK gives his usual POKéDEX check.

## Plan

- Both phones (11, 5) and (12, 5) on `CeladonCity_DepartmentStore_1F` run the same script (two `bg_events`). The shared `EventScript_Telephone` stays as it is, because Silph Co., the Rocket rooms and other maps use it.
- Money box, yes/no, then a menu: MOM, PROF. OAK, DAISY, the rival's name, HANG UP. The $50 is taken only once someone is picked.
- Before/after switch: `FLAG_SYS_GAME_CLEAR`. No new save flag.
- OAK: one phone greeting (his usual one is "Good to see you!"), then `PokedexRating_EventScript_Rate`. The leftover starter offer stays in his lab.

## Draft lines

**Phone:** It's a pay phone. A call costs $50. / Would you like to call someone? — No money: You don't have enough money… — End: Click!

**MOM, before:** MOM: Hello? …{PLAYER}! / You're calling from a pay phone? I didn't know they still had those! / Are you eating well? Are you changing your underwear? / …Don't you groan at me! / Come home for a rest any time. I love you, dear!

**MOM, after:** MOM: Hello, you've reached the home of the POKéMON CHAMPION! / …Oh, {PLAYER}! It's you! / I answer every call that way now. The man selling windows was very impressed. / CHAMPION or not, call your mother more often!

**OAK, both:** OAK: Hello, OAK speaking! / Ah, {PLAYER}! You're calling about your POKéDEX? Let's see… (then his usual check)

**DAISY, before:** DAISY: Hello? Oh, hi, {PLAYER}! / It's so nice of you to call. {RIVAL} never does. / If you run into him, tell him his sister worries about him. / And don't tell him I said so, but I'm rooting for you, too!

**DAISY, after:** DAISY: {PLAYER}! Or should I say, CHAMPION? / Grandpa tells everyone who visits the LAB about you. / {RIVAL} acts like he doesn't care, but he's been training harder than ever. / I think losing to you was good for him. Stop by for tea sometime!

**Rival, before:** {RIVAL}: Yo! {RIVAL} here, the future CHAMPION! / …{PLAYER}? How did you get this number? / DAISY gave it to you, didn't she? / I can't talk. I'm busy being way ahead of you. / You paid $50 for this? What a chump! Smell ya later!

**Rival, after:** {RIVAL}: Yo! {RIVAL} here, the greatest… / …Oh. It's you. / What, did the CHAMPION call just to gloat? / Enjoy it while you can! I'm training right now, and I'm taking that title back! / …Hey, {PLAYER}. Don't you dare lose to anybody else before then. Smell ya later!
