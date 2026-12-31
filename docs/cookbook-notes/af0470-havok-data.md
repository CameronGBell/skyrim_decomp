# 0xaf0470 Objaf0470::Functionaf0470

<!-- tags: wall/register-schedule -->

- Function: 0xaf0470 Objaf0470::Functionaf0470
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 201/933 (aligned_matching_bytes)
- Attempts: 3

## What differed

The ring and table paths differ in their saved registers. Cleanup contains an additional clear call in the reference.

## Spellings tried that did not help

Tried a shared stack allocator and table, a counted duplicate loop, a direct exit and an explicit seen flag for the queue.

## Spelling that fixed it

Unsolved. Clearing a local table twice without new entries would be redundant with this ownership model.
