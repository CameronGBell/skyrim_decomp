# 0x71eb00 Obj71eb00::Function71eb00

<!-- tags: wall/register-schedule -->

- Function: 0x71eb00 Obj71eb00::Function71eb00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 207/742 (aligned_matching_bytes)
- Attempts: 2

## What differed

207/742 best. The temporary ownership path is shorter and has fewer cleanup calls.

## Spellings tried that did not help

Tried acquiring through a local handle and assigning an acquired handle directly.

## Spelling that fixed it

Unsolved. The exact copy and move semantics of the shared entry handle are unresolved.
