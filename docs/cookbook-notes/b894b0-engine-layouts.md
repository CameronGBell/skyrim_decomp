# 0xb894b0 Objb894b0::Functionb894b0

<!-- tags: wall/register-schedule -->

- Function: 0xb894b0 Objb894b0::Functionb894b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 327/397 (aligned_matching_bytes)
- Attempts: 4

## What differed

327/397. The final buffer limit is computed late and weighted slice sizes are grouped differently.

## Spellings tried that did not help

Varied buffer-end timing, three explicit slices versus a loop and float division versus reciprocal multiplication.

## Spelling that fixed it

Unsolved. The aliasing relationship between source weights and the slice descriptors remains uncertain.
