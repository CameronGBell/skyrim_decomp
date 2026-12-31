# 0xb2f7e0 Objb2f7e0::Functionb2f7e0

<!-- tags: abi/exception -->

- Function: 0xb2f7e0 Objb2f7e0::Functionb2f7e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 47/291 (aligned_matching_bytes)
- Attempts: 4

## What differed

The default shape has the expected size but a case is one byte longer. Unwind ranges and the class lookup binding do not align.

## Spellings tried that did not help

Reconstructed the type cases and recursive class-member traversal. Tested case order, a named size, an enum and a pointer to the class.

## Spelling that fixed it

Unsolved. The pointer-size argument is read from the incoming register instead of its saved copy. Switch alignment stops at the indirect jump.
