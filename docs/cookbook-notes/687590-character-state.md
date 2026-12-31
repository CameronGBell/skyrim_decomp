# 0x687590 Character::Function687590

<!-- tags: construct/float -->

- Function: 0x687590 Character::Function687590
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 705/807 (aligned_matching_bytes)
- Attempts: 8

## What differed

Explicit transpose assignment matches the vector shuffles. Frame slots, lookup call order and one floating reload still differ.

## Spellings tried that did not help

Tried loop and explicit matrix transpose, held nodes with separate lookup results, angle wrapping inline or by helper and two recipes.

## Spelling that fixed it

Unsolved. The temporary used for the transpose and the expression that reduces pitch affect these differences.
