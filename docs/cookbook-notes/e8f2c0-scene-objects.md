# 0xe8f2c0 Obje8f2c0::Functione8f2c0

<!-- tags: wall/register-schedule -->

- Function: 0xe8f2c0 Obje8f2c0::Functione8f2c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 335/574 (aligned_matching_bytes)
- Attempts: 4

## What differed

The point differences, link update and page growth align in part. The final chain copy uses different frame slots.

## Spellings tried that did not help

Tried both shared page allocators, integer and floating chain members, explicit and default initializers and a reused edge.

## Spelling that fixed it

Unsolved. The two stack records require different alignment. Default member initialization also changes the step saved across page allocation.
