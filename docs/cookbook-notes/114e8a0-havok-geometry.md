# 0x114e8a0 Obj114e8a0::Function114e8a0

<!-- tags: abi/exception -->

- Function: 0x114e8a0 Obj114e8a0::Function114e8a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 309/357 (aligned_matching_bytes)
- Attempts: 4

## What differed

The loop body mostly aligns but the target vertex load is delayed until the nonempty list path. The unwind data differs.

## Spellings tried that did not help

Compared the order of edge access, cached the entries or count and used a helper for the successor vertex.

## Spelling that fixed it

Unsolved. A shared setup helper may return the endpoint before testing the list count.
