# 0x1a3b50 CellPriority::Get

<!-- tags: wall/register-schedule -->

- Function: 0x1a3b50 CellPriority::Get
- Label: GUESS(low)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: 235/256 (aligned_matching_bytes)
- Attempts: 6

## What differed

Two cases remain sensitive to expression shape. The fallback coordinates combine the half width with the current grid centre. The scaled score is compared as a byte.

## Spellings tried that did not help

Tried several orders of the offset calculation and byte, word and unsigned intermediates for the score.

## Spelling that fixed it

Unsolved. The best form narrowed the incremented distance before scaling by ten, then masked the product to its low byte for comparison. The release record measures the last attempt (203/256). The score above is the best of the sweep.
