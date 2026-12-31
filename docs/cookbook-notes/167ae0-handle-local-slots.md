# 0x167ae0 ExtraDataList::Function167ae0

<!-- tags: wall/register-schedule, abi/calling-convention, construct/loop -->

- Function: 0x167ae0 ExtraDataList::Function167ae0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 135/150 (aligned_matching_bytes)
- Attempts: 5

## What differed

The typed one-element array and direct GetHandle argument recover the target length. Binding the handle to a local const reference first makes the function longer. In the best version the saved register and handle temporary still trade stack slots. The same reversal survives removal of the keyword argument in the companion at 0x167b80. Check the caller and handle return convention before varying the array traversal again.

## Spellings tried that did not help

Tried shared array access, a range loop, a per-link helper, then typed inline storage with the handle passed directly.

## Spelling that fixed it

none
