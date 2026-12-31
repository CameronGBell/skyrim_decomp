# 0x1108760 Obj1108760::Function1108760

<!-- tags: wall/inlining -->

- Function: 0x1108760 Obj1108760::Function1108760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 36/592 (aligned_matching_bytes)
- Attempts: 4

## What differed

The dispatch is emitted as branches. Constructors are outlined and the common tail is shared differently.

## Spellings tried that did not help

Compared explicit field copies, placement construction with shared and overloaded constructors and switching on the task kind.

## Spelling that fixed it

Unsolved. The source likely has several related task subclasses whose base constructors perform the common setup.
