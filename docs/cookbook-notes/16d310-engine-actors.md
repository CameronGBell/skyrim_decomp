# 0x16d310 Obj16d310::Function16d310

<!-- tags: wall/register-schedule -->

- Function: 0x16d310 Obj16d310::Function16d310
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 286/779 (aligned_matching_bytes)
- Attempts: 6

## What differed

The insertion path calls an allocator or an out-of-line helper. The delete order agrees but context saves differ.

## Spellings tried that did not help

Tried a shared write guard, typed nodes, separate head removal, and direct or helper insertion with global and class allocators.

## Spelling that fixed it

Unsolved. Inlining both list insertion sites and memory manager setup may exceed the compiler's budget.
