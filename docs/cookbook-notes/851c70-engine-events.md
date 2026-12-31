# 0x851c70 Obj851c70::Function851c70

<!-- tags: wall/register-schedule -->

- Function: 0x851c70 Obj851c70::Function851c70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 317/720 (aligned_matching_bytes)
- Attempts: 2

## What differed

317/720 best. Fewer reference operations occur during array insertion.

## Spellings tried that did not help

Direct Add and by-value append into inline storage.

## Spelling that fixed it

Unsolved. The shared smart pointer copies directly without another conversion during construction.
