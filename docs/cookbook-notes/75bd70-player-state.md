# 0x75bd70 PlayerCharacter::Function75bd70

<!-- tags: wall/register-schedule -->

- Function: 0x75bd70 PlayerCharacter::Function75bd70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 373/503 (aligned_matching_bytes)
- Attempts: 4

## What differed

Saved values differ across the search and count decrement.

## Spellings tried that did not help

Used two typed arrays with first-match search, count decrement, unordered removal, and a shared missing-index sentinel.

## Spelling that fixed it

Unsolved. Lifetime of the missing-index sentinel and which values survive the comparison helper.
