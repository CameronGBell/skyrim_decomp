# 0xaec370 Objaec370::Functionaec370

<!-- tags: construct/loop -->

- Function: 0xaec370 Objaec370::Functionaec370
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 218/348 (aligned_matching_bytes)
- Attempts: 8

## What differed

Most of the vectorized inner loop aligns. The outer loop caches the count and addresses every field through the same induction variable.

## Spellings tried that did not help

Compared descriptor indexing and a channel accessor, checked the active flag as a byte or bool, and used precise and fast FP.

## Spelling that fixed it

Unsolved. The descriptor used by the format test may be accessed through a different typed view of the block.
