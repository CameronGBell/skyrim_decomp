# 0xd60840 Objd60840::Functiond60840

<!-- tags: wall/inlining -->

- Function: 0xd60840 Objd60840::Functiond60840
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 176/575 (aligned_matching_bytes)
- Attempts: 4

## What differed

The frame stays larger. Copying all coordinates together results in a vector transfer and the empty rectangle check branches directly.

## Spellings tried that did not help

Used the character matrix and enclosing transform, then tried copying child rectangles by coordinates and a helper to expand the bounds.

## Spelling that fixed it

Unsolved. The assignment and union operations of the original rectangle may be implemented differently.
