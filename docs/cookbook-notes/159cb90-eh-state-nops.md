# 0x159cb90 BSWin32SaveDataSystemUtility::Function159cb90

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x159cb90 BSWin32SaveDataSystemUtility::Function159cb90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 321/323 aligned bytes (78 vs 80 instructions)
- Attempts: 5

## What differed
All non-nop instructions match the target. Only two EH-state transition nops are missing: one after `InitBuf` and one after constructing `SaveDataFile`.

## Spellings tried that did not help
- Declaring an out-of-line `~SaveDataFile()`: added a real destructor call and grew the function to 333 B.
- Declaring an inline empty `~SaveDataFile() {}`: returned to 321/323 B without emitting the two nops.
- Returning `SaveDataBufPtr*` from `InitBuf`: did not emit the missing nop.

## Spelling that fixed it
none
