# 0x5057e0 Obj5057e0::Function5057e0

<!-- tags: wall/register-schedule -->

- Function: 0x5057e0 Obj5057e0::Function5057e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 167/179 (aligned_matching_bytes)
- Attempts: 4

## What differed

167/179. The second manager load follows the visitor pointer setup.

## Spellings tried that did not help

Used a shared scope guard, direct visitor argument, pointer and reference members and a free visit helper.

## Spelling that fixed it

Unsolved. Scheduling depends on whether the pointer argument may alias the global manager.
