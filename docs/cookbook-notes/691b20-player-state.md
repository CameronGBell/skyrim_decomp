# 0x691b20 PlayerCharacter::Function691b20

<!-- tags: wall/register-schedule -->

- Function: 0x691b20 PlayerCharacter::Function691b20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 334/397 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cell, previous flag and list locals cycle through three different registers. The proxy test also differs.

## Spellings tried that did not help

Used a record kind accessor, a named new result, a proxy flag reader and a reference to the extra list.

## Spelling that fixed it

Unsolved. The compiler keeps the cell live across record creation and dispatch.
