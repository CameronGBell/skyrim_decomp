# 0x107ffa0 Function107ffa0

<!-- tags: construct/destructor, construct/allocation -->

- Function: 0x107ffa0 Function107ffa0
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 229/259 aligned matching bytes before the fix
- Attempts: 4

## What differed
The array of world objects is local to the search. Its cleanup differed in how the capacity became a byte count for the allocator.

## Spellings tried that did not help
Calling ClearAndDeallocate on a heap array with either compiler left the same difference. Inlining the cleanup and multiplying by sizeof(T) did too.

## Spelling that fixed it
Use hkOwnedArraybd85e0 with hkContainerHeapAllocator and initialize the list as empty. The destructor passes the element count to FreeElements, which multiplies by the element size in the integer type the allocator expects.
