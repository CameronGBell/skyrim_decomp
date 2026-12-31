# 0x5ff3d0 Obj5ff3d0::~Obj5ff3d0

<!-- tags: abi/exception -->

- Function: 0x5ff3d0 Obj5ff3d0::~Obj5ff3d0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 297/297 (aligned_matching_bytes)
- Attempts: 6

## What differed

Calling the allocator directly or calling base cleanup as an ordinary method gives matching code but a different exceptional cleanup range.

## Spellings tried that did not help

Compared explicit buffer release and class-specific delete, with the nested cleanup as a method or a base destructor.

## Spelling that fixed it

Declare base destruction as a destructor. Guard the buffer at the ownership site and give its type the engine heap deallocator. This keeps the exception scope local to the deallocation.
