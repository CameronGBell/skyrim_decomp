# 0x684f20 Character::Function684f20

<!-- tags: construct/loop -->

- Function: 0x684f20 Character::Function684f20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 195/641 (aligned_matching_bytes)
- Attempts: 5

## What differed

The frame, loop counter and saved registers across the nested pointer copies still differ.

## Spellings tried that did not help

Tested a held reference by value and by const reference, copy after retaining, and an append test in the search condition.

## Spelling that fixed it

Unsolved. The parameter and copy for the array insertion may have different lifetimes.
