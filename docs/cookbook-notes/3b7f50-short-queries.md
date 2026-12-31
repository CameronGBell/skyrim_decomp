# 0x3b7f50 Obj3b7f50::Function3b7f50

<!-- tags: wall/register-schedule -->

- Function: 0x3b7f50 Obj3b7f50::Function3b7f50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 129/151 (aligned_matching_bytes)
- Attempts: 6

## What differed

129/151. The prologue now splits but the successful exit still tests the scan position.

## Spellings tried that did not help

Tried nested and early null exits, an explicit search flag and returning whether the scan stopped before its end.

## Spelling that fixed it

Unsolved. Sharing a success path with the early return changes which registers the compiler saves.
