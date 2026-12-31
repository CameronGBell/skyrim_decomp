# 0x167b80 ExtraDataList::Function167b80

<!-- tags: abi/calling-convention, wall/register-schedule -->

- Function: 0x167b80 ExtraDataList::Function167b80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 132/147 (aligned_matching_bytes)
- Attempts: 2

## What differed

Passing the temporary directly restored the expected length and improved the aligned score. Only the handle address and a register save and restore differ. The same two stack slots change roles in 0x167ae0 even though that call also takes a keyword. Inspect how the owner supplies the handle in both functions.

## Spellings tried that did not help

Kept the typed single-element storage and switched from a named const reference to passing GetHandle directly to RemoveLinkedRefChild.

## Spelling that fixed it

none
