# 0x99a810 Obj99a810::Function99a810

<!-- tags: wall/register-schedule -->

- Function: 0x99a810 Obj99a810::Function99a810
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 227/700 (aligned_matching_bytes)
- Attempts: 5

## What differed

227/700. The table base has a longer lifetime and the new key path moved after the common exit.

## Spellings tried that did not help

Used the shared target lookup, explicit handle copies and two ways to express duplicate removal and result selection.

## Spelling that fixed it

Unsolved. Aliasing among the two arrays and the temporary reference handle affects loop register pressure.
