# 0x92cda0 FavoritesMenu::ProcessButton

<!-- tags: wall/control-flow, wall/inlining, construct/float -->

- Function: 0x92cda0 FavoritesMenu::ProcessButton
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 96/136 aligned matching bytes, no local pass
- Attempts: 9 including baseline

## What differed
The hold time is read separately for each device in the target. The closest source
reads it once before the device test and compiles three bytes longer.

## Spellings tried that did not help
A combined condition, a switch, a named gamepad test and the shared button helpers
did not improve the best score. Separate predicates that each checked the button
value kept the two reads but repeated other tests. A setting accessor for the delay
also failed to improve the score.

## Spelling that fixed it
none
