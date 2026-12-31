# 0x5c7e80 Obj5c7e80::Function5c7e80

<!-- tags: wall/register-schedule -->

- Function: 0x5c7e80 Obj5c7e80::Function5c7e80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 467/719 (aligned_matching_bytes)
- Attempts: 4

## What differed

The effect traded registers with the thread ID and the target choice became a conditional move.

## Spellings tried that did not help

Tried a shared spin guard, two named vector differences, a cached target pointer, a search helper and both FP modes.

## Spelling that fixed it

Unsolved. Propagation from the result into the target lookup splits the check for two absent references.
