# Celadon Dept. Store: pay phones and the rooftop clerk

**State: approved and built 26 December 2026, played in an emulator; waiting for the owner's test.** The final lines are below. MOM was made homelier, and DAISY no longer says she's rooting for you (owner).

Owner, 26 December: the 1F phones become usable. A $50 call reaches Mom, OAK, DAISY or the rival, with lines for before and after the Champion. OAK gives his usual POKéDEX check.

## Plan

- Both phones (11, 5) and (12, 5) on `CeladonCity_DepartmentStore_1F` run the same script (two `bg_events`). The shared `EventScript_Telephone` stays as it is, because Silph Co., the Rocket rooms and other maps use it.
- Money box, then a menu (no separate yes/no, because HANG UP is free): MOM, PROF. OAK, DAISY, the rival's name, HANG UP. The $50 is taken only once someone is picked.
- Before/after switch: `FLAG_SYS_GAME_CLEAR`. No new save flag.
- OAK: one phone greeting (his usual one is "Good to see you!"), then `PokedexRating_EventScript_Rate`. The leftover starter offer stays in his lab.

## Lines

**Phone:** It's a pay phone. A call costs $50. / Would you like to call someone? — No money: You don't have enough money… — A ringing sound before each call and a click at the end.

**MOM, before:** MOM: Hello? …Oh, {PLAYER}! What a nice surprise! / I was just making dinner. The whole house smells wonderful. / I hope you and your POKéMON are taking good care of each other. / Your room is just how you left it, so come home whenever you like. / I love you, sweetie!

**MOM, after:** MOM: Hello? …{PLAYER}! I was just thinking about you! / You've come so far since the day you left home. I'm so proud of you. / But CHAMPION or not, you'll always be my {PLAYER}. / Come by soon, and I'll make your favorite for dinner!

**OAK, both:** OAK: Hello, OAK speaking! / Ah, {PLAYER}! You're calling about your POKéDEX? Let's see… (then his usual check)

**DAISY, before:** DAISY: Hello? Oh, hi, {PLAYER}! / It's so nice of you to call. {RIVAL} never does. / Are your POKéMON doing well? Remember to let them rest when they get tired. / And if you run into {RIVAL}, please tell him to call home!

**DAISY, after:** DAISY: {PLAYER}! Or should I say, CHAMPION? / Grandpa tells everyone who visits the LAB about you. / {RIVAL} acts like he doesn't care, but he's been training harder than ever. / I think losing to you was good for him. Stop by for tea sometime!

**Rival, before:** {RIVAL}: Yo! {RIVAL} here, the future CHAMPION! / …{PLAYER}? How did you get this number? / DAISY gave it to you, didn't she? / I can't talk. I'm busy being way ahead of you. / You paid $50 for this? What a chump! Smell ya later!

**Rival, after:** {RIVAL}: Yo! {RIVAL} here, the greatest… / …Oh. It's you. / What, did the CHAMPION call just to gloat? / Enjoy it while you can! I'm training right now, and I'm taking that title back! / …Hey, {PLAYER}. Don't you dare lose to anybody else before then. Smell ya later!

## Rooftop clerk

Owner, 26 December: a CLERK on the roof at (10, 8), facing down over the railing, who turns back to the view after talking: "Sigh… I have today off from work, but it's like… Just thinking about going back tomorrow is dragging me down. I feel so unmotivated."

The owner isn't a fan of the SHELL BELL merchant's stock but decided to leave it. **That finishes the Dept. Store pass.**
