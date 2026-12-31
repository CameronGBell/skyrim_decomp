# 0x10aa4c0 CopyConvexPieces

<!-- tags: abi/exception, construct/allocation, wall/inlining -->

- Function: 0x10aa4c0 CopyConvexPieces
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 511/511 aligned matching bytes with exception data verified
- Attempts: 4

## What differed
Copying a range of convex pieces involves both construction and assignment. The comparison still rejected one fully aligned body because the exception state count differed.

## Spellings tried that did not help
The generic resize stayed out of line. Expanding the resize and calling the shared element copy aligned the body, but calling DefaultConstructRange directly left the exception data different.

## Spelling that fixed it
Keep the reserve, suffix destruction, construction and size update together in the caller. Use the shared ConstructRange with its default initial value, then copy the elements. This also worked for mesh loading in the note for 0x10a6150.
