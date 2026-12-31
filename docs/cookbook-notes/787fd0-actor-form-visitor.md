# 0x787fd0 Function787fd0

<!-- tags: method/diagnostic -->

- Function: 0x787fd0 Function787fd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 110/196 aligned matching bytes
- Attempts: 9

## What differed

The controller and the address used to count its references still occupy different registers even in the equal-length version.

## Spellings tried that did not help

Checked the lookup result before converting it to an actor and retaining it for the controller visit. This gave the best alignment at 208 bytes. An explicit actor type test and cast produced the expected 196 bytes but only 105 aligned bytes. A visitor lambda shortened the function to 180 bytes.

## Spelling that fixed it

none
