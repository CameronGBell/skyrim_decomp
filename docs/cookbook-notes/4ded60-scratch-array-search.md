# 0x4ded60 Function4ded60

<!-- tags: method/diagnostic -->

- Function: 0x4ded60 Function4ded60
- Label: GUESS(low) STANDIN
- Outcome: unsolved
- Cause: register-allocation
- Best score: 139/162 (aligned_matching_bytes)
- Attempts: 1

## What differed

The search has the expected length and traversal. The missing-index value lives in a different register through the loop, and growth prepares the array base in a different order. Initializing the missing index before reading the size and testing both bounds and absence in the loop gave 139 of 162 aligned bytes. Three comparisons included two header-only changes. The task counted one attempt.

## Spellings tried that did not help

- Passing the array base explicitly to the growth helper tied the initial result.
- Naming the allocator and extending its lifetime shortened the result and dropped the score to 128 of 162.

## Spelling that fixed it

none
