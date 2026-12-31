# 0x69f7b0 PlayerCharacter::Function69f7b0

<!-- tags: wall/inlining -->

- Function: 0x69f7b0 PlayerCharacter::Function69f7b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 136/266 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler branches on occupancy rather than carrying it through the slot scan.

## Spellings tried that did not help

Adapted the project draft to construct begin and end iterators separately and stop early on end construction.

## Spelling that fixed it

Unsolved. The iterator constructor folds the occupied flag into loop control.
