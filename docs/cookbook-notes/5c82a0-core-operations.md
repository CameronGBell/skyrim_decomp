# 0x5c82a0 Obj5c82a0::FindClosest

<!-- tags: wall/inlining -->

- Function: 0x5c82a0 Obj5c82a0::FindClosest
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 487/487 (aligned_matching_bytes)
- Attempts: 3

## What differed

The code compares successfully but the member address cannot be null. The fallback path is not meaningful with this layout.

## Spellings tried that did not help

Represented the per-candidate metric as a member alongside the handle lookup.

## Spelling that fixed it

Unsolved. The relationship between the candidate and the optional metric needs more type evidence before submitting.
