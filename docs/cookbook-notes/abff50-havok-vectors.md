# 0xabff50 Objabff50::Functionabff50

<!-- tags: wall/register-schedule -->

- Function: 0xabff50 Objabff50::Functionabff50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 309/637 (aligned_matching_bytes)
- Attempts: 3

## What differed

309/637. The push path and the cached pointer spill differ in the depth-first walk.

## Spellings tried that did not help

Used the shared owned stack array and map, then varied push order and visitor guards.

## Spelling that fixed it

Unsolved. The stack wrapper likely uses its own append helper.
