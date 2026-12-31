# 0x5504b0 Obj5504b0::Function5504b0

<!-- tags: wall/register-schedule -->

- Function: 0x5504b0 Obj5504b0::Function5504b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 186/196 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the iterator argument to erase uses a different stack slot in the closest draft.

## Spellings tried that did not help

Used the shared animation array and write guard. Checked a local handle, a predicate and a named erase result.

## Spelling that fixed it

Unsolved. The temporary handle and the iterator copy may occupy disjoint scopes in the original.
