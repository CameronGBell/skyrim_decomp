# 0xd0c600 Objd0c600::Functiond0c600

<!-- tags: abi/exception -->

- Function: 0xd0c600 Objd0c600::Functiond0c600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 144/493 (aligned_matching_bytes)
- Attempts: 1

## What differed

144/493. Extra exception cleanup and different temporary placement on the string path.

## Spellings tried that did not help

Modeled primitive conversion and concatenation with shared counted strings and scoped temporary values.

## Spelling that fixed it

Unsolved. The shared string destructor needs cleanup around nested conversions under this recipe.
