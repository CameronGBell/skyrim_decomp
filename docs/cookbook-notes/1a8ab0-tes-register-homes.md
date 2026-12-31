# 0x1a8ab0 TES::PreloadBodyPartData

<!-- tags: abi/exception, wall/register-schedule, construct/loop -->

- Function: 0x1a8ab0 TES::PreloadBodyPartData
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 473/485 (aligned_matching_bytes)
- Attempts: 6

## What differed

Test for zero size first in both array bounds, use null for the empty case and recompute the end in the loop. With a named queued task and a raw form cursor this raised the score from 447 to 473. All 122 instructions line up. Only the save and restore of one register differ, along with its unwind entry. The compiler uses the third incoming home slot where the target uses the fourth. The same gap survives both the smart pointer release change and the iterator comparison change. Check stack allocation before revisiting the queue calls.

## Spellings tried that did not help

Returning early from the end helper lost ground. Last-owner deletion in the release helper and a typed iterator comparison by const reference tied the best.

## Spelling that fixed it

none
