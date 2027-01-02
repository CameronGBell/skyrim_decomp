# 0x62a9c0 Obj62a9c0::Function62a9c0

<!-- tags: wall/register-schedule -->

- Function: 0x62a9c0 Obj62a9c0::Function62a9c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 558/593 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only the saved registers for the metadata entry and the loaded file are exchanged in the best draft.

## Spellings tried that did not help

Used the shared character map and empty insertion functor, passed both comparison arguments and tested the filter by bit index.

## Spelling that fixed it

Unsolved. The lifetime of the metadata pointer may differ from that of the temporary returned during file creation.
