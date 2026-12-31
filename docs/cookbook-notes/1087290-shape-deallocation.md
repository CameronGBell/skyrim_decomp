# 0x1087290 hkPackedNiTriStripsShape deleting destructor

<!-- tags: construct/destructor, wall/inlining -->

- Function: 0x1087290 hkPackedNiTriStripsShape deleting destructor
- Label: EXE_RTTI
- Outcome: fixed
- Cause: inlining
- Best score: 192/266 aligned matching bytes before the fix
- Attempts: 2

## What differed
The existing shape destructor already releases the member and runs the base destructors. The deleting destructor also needs to release storage through the thread allocator. The compiler left that operation out of line.

## Spellings tried that did not help
I added an empty constructor to emit the deleting destructor in the existing unit and relied on operator delete inherited from hkReferencedObjectInlineView.

## Spelling that fixed it
Declare the sized operator delete on the shape itself, forwarding the pointer and size to the shared DeallocateTagged helper. This follows the class allocation pattern in hkReferencedObjectInlineView.h and leaves the existing destructor body alone.
