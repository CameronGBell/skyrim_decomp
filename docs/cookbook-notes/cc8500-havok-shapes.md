# 0xcc8500 Objcc8500::Functioncc8500

<!-- tags: wall/register-schedule -->

- Function: 0xcc8500 Objcc8500::Functioncc8500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 219/818 (aligned_matching_bytes)
- Attempts: 5

## What differed

219/818 best. Normalization shares the initial squared length and the stack saves differ.

## Spellings tried that did not help

Direct length test, shared zero vector, guarded normalization helper, alternate ring and pool indexing.

## Spelling that fixed it

Unsolved. The compiler folds repeated length computations and does not spill the scalar comparison.
