# 0x2a3af0 Obj2a3af0::Function2a3af0

<!-- tags: construct/loop -->

- Function: 0x2a3af0 Obj2a3af0::Function2a3af0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 150/191 (aligned_matching_bytes)
- Attempts: 4

## What differed

The loop agrees with a copied pointer but the function saves more registers on entry.

## Spellings tried that did not help

Used the shared constant iterator with a local search lambda and read the modifier by value and by reference.

## Spelling that fixed it

Unsolved. A different iterator representation may change register lifetimes.
