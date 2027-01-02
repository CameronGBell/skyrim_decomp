# 0x1ff3d0 Obj1ff3d0::Function1ff3d0

<!-- tags: wall/inlining -->

- Function: 0x1ff3d0 Obj1ff3d0::Function1ff3d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 401/514 (aligned_matching_bytes)
- Attempts: 6

## What differed

401 of 514 bytes align. The draft exits directly if the shape or shader is missing and gives a shorter allocator cleanup.

## Spellings tried that did not help

Used the existing intrusive NiPointer copy and the array append, then separated the search for a skinned decal node under a fade node.

## Spelling that fixed it

Unsolved. The lifetime of the parent lookup and the array functor may account for the differences.
