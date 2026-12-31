# 0xe4a220 Obje4a220::Find

<!-- tags: construct/loop -->

- Function: 0xe4a220 Obje4a220::Find
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 41/359 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the comparison loop and midpoint arithmetic.

## Spellings tried that did not help

Used a dedicated equality test after a lower bound search over the bounded keys.

## Spelling that fixed it

Unsolved. Separate ordering and equality tests may change the live range of the length values.
