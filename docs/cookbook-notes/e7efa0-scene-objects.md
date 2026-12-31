# 0xe7efa0 Obje7efa0::Functione7efa0

<!-- tags: wall/register-schedule -->

- Function: 0xe7efa0 Obje7efa0::Functione7efa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 145/516 (aligned_matching_bytes)
- Attempts: 4

## What differed

The previous point stays in registers across the test. Its vertical component is extracted twice, changing saved registers and offsets.

## Spellings tried that did not help

Tried a shared pool and packed signed points with temporary or reused points, absolute value and two determinant orderings.

## Spelling that fixed it

Unsolved. Propagation of the packed pair and signed arithmetic in the area test keep the two halves live for different lengths.
