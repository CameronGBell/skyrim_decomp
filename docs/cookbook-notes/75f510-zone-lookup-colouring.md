# 0x75f510 PlayerCharacter::MoveToPositionInWorldSpace

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x75f510 PlayerCharacter::MoveToPositionInWorldSpace
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1012/1033 (aligned_matching_bytes)
- Attempts: 4

## What differed

The current player and parent cell trade registers at the choice between the cell zone and the world fallback. The best source tied the existing public draft. The later world lookup still needs a fresh singleton read.

## Spellings tried that did not help

A reference to the current player and an inline lambda capturing the result each reached 1012/1033. Initializing from a conditional cell call moved the null initialization and lost two more bytes. An explicit null in the world fallback grew the function. One bounded permuter run evaluated 481 candidates without improving its starting distance.

## Spelling that fixed it

none
