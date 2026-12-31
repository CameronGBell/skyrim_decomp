# 0x8f3030 Character::Function8f3030

<!-- tags: wall/inlining -->

- Function: 0x8f3030 Character::Function8f3030
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 260/428 (aligned_matching_bytes)
- Attempts: 5

## What differed

The fallback and hash storage differ, along with branch order at the first successful lookup.

## Spellings tried that did not help

Compared two recipes, a bucket chain, a fallback record initialized on a miss, a prebuilt fallback and a helper returning it.

## Spelling that fixed it

Unsolved. The temporary used for a missing timestamp influences how the stack is shared with the threshold comparison.
