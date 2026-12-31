# 0xd7bfe0 Objd7bfe0::Functiond7bfe0

<!-- tags: construct/loop -->

- Function: 0xd7bfe0 Objd7bfe0::Functiond7bfe0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 91/269 (aligned_matching_bytes)
- Attempts: 2

## What differed

The compiler simplifies the first chain and saves both nonvolatile registers before entering the loop for strings.

## Spellings tried that did not help

Used one clear routine for the four node types, then detached the chain of trivial nodes before destruction.

## Spelling that fixed it

Unsolved. The lists may use a separate unlink operation that keeps the first traversal and shifts the lifetime of the saved node.
