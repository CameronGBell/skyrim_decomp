# 0x59ab70 Obj59ab70::Function59ab70

<!-- tags: wall/register-schedule -->

- Function: 0x59ab70 Obj59ab70::Function59ab70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 381/479 (aligned_matching_bytes)
- Attempts: 3

## What differed

The explicit predicate restores the grouped tests. The failure path still expands destruction of the shared owner.

## Spellings tried that did not help

Compared a switch with an explicit kind predicate and passed the request via a named local or a temporary.

## Spelling that fixed it

Unsolved. The lifetime of the owner parameter may affect whether its cleanup remains out of line.
