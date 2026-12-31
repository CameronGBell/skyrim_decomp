# 0x645790 Obj645790::Function645790

<!-- tags: wall/register-schedule -->

- Function: 0x645790 Obj645790::Function645790
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 87/769 (aligned_matching_bytes)
- Attempts: 6

## What differed

The stop flag restored the register choices and signed dispatch. Local form IDs use fewer reloads and the child pointer stays off the stack.

## Spellings tried that did not help

Tried a signed subrecord switch, return or stop flag, shared allocator and byte swaps with intrinsics or individual bytes.

## Spelling that fixed it

Unsolved. The compiler keeps the swapped value across the branch. Passing the child by reference does not force its address to escape.
