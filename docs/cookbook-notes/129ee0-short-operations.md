# 0x129ee0 Obj129ee0::Function129ee0

<!-- tags: wall/register-schedule -->

- Function: 0x129ee0 Obj129ee0::Function129ee0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 58/67 (aligned_matching_bytes)
- Attempts: 6

## What differed

Equality termination keeps the indexed access but differs in the bound and chain exit conditions.

## Spellings tried that did not help

Shared callback nodes, count and list caching, equality termination, owner search with a break and pointer result tests.

## Spelling that fixed it

Unsolved. Loop strength reduction on an unsigned upper bound.
