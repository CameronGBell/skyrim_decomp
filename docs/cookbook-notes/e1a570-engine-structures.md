# 0xe1a570 Obje1a570::Functione1a570

<!-- tags: wall/register-schedule -->

- Function: 0xe1a570 Obje1a570::Functione1a570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 123/269 (aligned_matching_bytes)
- Attempts: 4

## What differed

The paged reads use another saved register and combine the upper bytes in a different order.

## Spellings tried that did not help

Shared paged storage, byte shifts, nested terms, sequential offset decoding and named bytes.

## Spelling that fixed it

Unsolved. Expression folding and scheduling of the offset lookup.
