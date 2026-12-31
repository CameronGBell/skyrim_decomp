# 0xb264a0 Objb264a0::Functionb264a0

<!-- tags: wall/register-schedule -->

- Function: 0xb264a0 Objb264a0::Functionb264a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 807/890 (aligned_matching_bytes)
- Attempts: 5

## What differed

The two scans align. The first allocation uses a different size register and array cleanup omits a storage reset.

## Spellings tried that did not help

Tried a delegating map constructor, in-place construction, shared local arrays, cached search bounds and isolated stack allocation.

## Spelling that fixed it

Unsolved. The shared local array releases its storage without resetting the pointer and capacity. The size calculation moves across a TLS lookup.
