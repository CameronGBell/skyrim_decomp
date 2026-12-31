# 0x1aaa40 TES::Function1aaa40

<!-- tags: wall/register-schedule, abi/calling-convention -->

- Function: 0x1aaa40 TES::Function1aaa40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 334/353 (aligned_matching_bytes)
- Attempts: 3

## What differed

All 97 instructions line up. Only three stack offsets differ. Both field stores and the reference passed to UpdateObjectUpwards put the same eight-byte NiUpdateData in the third incoming home slot. The target uses the fourth. The final aggregate is the useful lead. Keep its two fields and reference argument intact. Reshaping the earlier grid traversal did not change where the compiler placed it.

## Spellings tried that did not help

Naming the cell slot, pairing the grid coordinates and putting the cell update in a lambda that captures the detach flag by reference all gave identical code.

## Spelling that fixed it

none
