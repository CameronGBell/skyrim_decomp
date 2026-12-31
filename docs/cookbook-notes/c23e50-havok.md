# 0xc23e50 Objc23e50::Functionc23e50

<!-- tags: wall/register-schedule -->

- Function: 0xc23e50 Objc23e50::Functionc23e50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 176/358 (aligned_matching_bytes)
- Attempts: 7

## What differed

Extracting the sum with a scalar store restores the target size. Angular terms are scheduled separately for the two bodies.

## Spellings tried that did not help

Compared separate and shared normal permutations, both FP recipes and scalar extraction through a store. Reordered weights and basis terms.

## Spelling that fixed it

Unsolved. The two cross products may share more temporaries before the basis transforms are applied.
