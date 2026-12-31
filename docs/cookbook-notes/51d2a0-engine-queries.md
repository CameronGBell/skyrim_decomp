# 0x51d2a0 Obj51d2a0::Function51d2a0

<!-- tags: wall/register-schedule -->

- Function: 0x51d2a0 Obj51d2a0::Function51d2a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 297/615 (aligned_matching_bytes)
- Attempts: 3

## What differed

297/615. The bit count is calculated after allocation and the stream state uses fewer saved registers.

## Spellings tried that did not help

Compared direct heap placement, nullable placement and a common allocation base, plus a cached stream for open and close.

## Spelling that fixed it

Unsolved. Allocation cleanup and the time when the byte count becomes a constructor argument.
