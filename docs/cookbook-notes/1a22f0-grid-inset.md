# 0x1a22f0 TES::GetGridBounds

<!-- tags: wall/register-schedule -->

- Function: 0x1a22f0 TES::GetGridBounds
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 20/100 (aligned_matching_bytes)
- Attempts: 7

## What differed

The calculation in 0x1a2520 uses a local rectangle. Writing through an output reference introduced extra reads of the grid centre between stores.

## Spellings tried that did not help

Cached both coordinates, tried separate bounds and a temporary rectangle, and applied the inset in a second step.

## Spelling that fixed it

Unsolved. Caching both coordinates avoided the extra reads but the compiler still finished one edge at a time.
