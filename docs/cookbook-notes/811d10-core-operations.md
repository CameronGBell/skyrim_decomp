# 0x811d10 Obj811d10::Place

<!-- tags: wall/register-schedule -->

- Function: 0x811d10 Obj811d10::Place
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 403/431 (aligned_matching_bytes)
- Attempts: 6

## What differed

Compiled output differs in the initial span copy and scan alignment.

## Spellings tried that did not help

Used a three argument span constructor, named center and half width with fast floating point.

## Spelling that fixed it

Unsolved. The compiler discards a temporary span write before the array store.
