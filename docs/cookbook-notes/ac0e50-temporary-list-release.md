# 0xac0e50 TypeFilter_ac0c90::CollectNamed

<!-- tags: abi/virtual, construct/destructor -->

- Function: 0xac0e50 TypeFilter_ac0c90::CollectNamed
- Label: GUESS(low)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 440/440 aligned matching bytes
- Attempts: 4

## What differed
The temporary list released its storage with a direct call when the allocator was declared as a concrete object.

## Spellings tried that did not help
Declaring a virtual release method on the concrete class still allowed the compiler to resolve the call directly. The first comparison reached 423/440.

## Spelling that fixed it
Use the existing heap allocator type for the global. Release the storage through a reference to its allocator base, as the shared array code does.
