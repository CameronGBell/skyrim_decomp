# 0xbae690 Objbae690::Functionbae690

<!-- tags: construct/float -->

- Function: 0xbae690 Objbae690::Functionbae690
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 637/683 (aligned_matching_bytes)
- Attempts: 6

## What differed

Same-size version saved a float register after the type guard. Unwind coverage failed. The swap used different registers.

## Spellings tried that did not help

Used the rigid body motion and inline array, varied swap removal, recursive endpoint selection, min and max helpers and both FP modes.

## Spelling that fixed it

Unsolved. The shared result across the motion branches changes the lifetime of the maximum.
