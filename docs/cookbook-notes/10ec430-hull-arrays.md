# 0x10ec430 ExtractHull

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x10ec430 ExtractHull
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 250/250 aligned matching bytes before the fix, with exception data still different
- Attempts: 4

## What differed
The temporary hull owns two arrays. Their cleanup initially stayed out of line. Once both destructors were inlined the code agreed, but the exception data still differed.

## Spellings tried that did not help
Using HeapArray and its swap operation left the cleanup out of line. The owning hkArray from hkReferencedObject_af3a50.h got the code right under 19.00 but still failed the exception check.

## Spelling that fixed it
Keep both owning arrays in the temporary and swap the data, size and capacity flags of the vertex array with the caller's. Use the default 19.16 compiler with exceptions enabled. This also reproduces the cleanup for the old vertex buffer and the unused triangle array.
