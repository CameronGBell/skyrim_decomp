# 0x605550 Obj605550::Function605550

<!-- tags: wall/register-schedule -->

- Function: 0x605550 Obj605550::Function605550
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 15/25 (aligned_matching_bytes)
- Attempts: 4

## What differed

Same size but the argument test still precedes loading the global flag.

## Spellings tried that did not help

Shared byte flag, unsigned local, bool and byte arguments, conditional update and old-value selection.

## Spelling that fixed it

Unsolved. Instruction scheduling of independent reads.
