# 0xe28b50 Obje28b50::Functione28b50

<!-- tags: wall/inlining -->

- Function: 0xe28b50 Obje28b50::Functione28b50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 171/274 (aligned_matching_bytes)
- Attempts: 5

## What differed

The pair helper shares more of the cursor advances but preserves an extra copy of the output pointer across both branches.

## Spellings tried that did not help

Compared a running output pointer with indexed pairs and a helper returning the next output position.

## Spelling that fixed it

Unsolved. The record may expose a separate accessor to the coordinate array and use a local end pointer.
