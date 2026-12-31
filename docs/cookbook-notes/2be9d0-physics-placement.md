# 0x2be9d0 TESObjectCELL::Function2be9d0

<!-- tags: wall/register-schedule -->

- Function: 0x2be9d0 TESObjectCELL::Function2be9d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 326/348 (aligned_matching_bytes)
- Attempts: 5

## What differed

Only the order of the TLS base and offset loads and their use in context accesses differ.

## Spellings tried that did not help

Tried explicit coordinate fallback, assignment or initialization of the rotation, a guard return, and moving the placement operation into a helper.

## Spelling that fixed it

Unsolved. Assigning both coordinates in the fallback and setting the rotation in the constructor body recover the surrounding code. The placement helper did not change TLS scheduling.
