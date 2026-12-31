# 0xe28600 Obje28600::Functione28600

<!-- tags: wall/inlining -->

- Function: 0xe28600 Obje28600::Functione28600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 253/533 (aligned_matching_bytes)
- Attempts: 4

## What differed

The advance branch is shorter. Output and path state stay in different registers through style decoding.

## Spellings tried that did not help

Tried a shared path cursor, aligned style reads, typed segment and command views, full record copy and separate block advancement.

## Spelling that fixed it

Unsolved. The compiler folds a path limit check when both the caller and the block advance helper check for remaining edges.
