# 0xe67740 Obje67740::Functione67740

<!-- tags: wall/register-schedule -->

- Function: 0xe67740 Obje67740::Functione67740
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 425/430 (aligned_matching_bytes)
- Attempts: 5

## What differed

425 of 430 bytes align. Only the address calculation for the second member of a shape index differs in the best draft.

## Spellings tried that did not help

Used the shared stream writer and shape index with 32-bit outer counters, a wider list count, value accessors and a paired writer.

## Spelling that fixed it

Unsolved. The shared row may be indexed through a different accessor. Separate copies for the pair enlarge the frame.
