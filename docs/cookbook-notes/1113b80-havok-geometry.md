# 0x1113b80 Obj1113b80::Function1113b80

<!-- tags: wall/register-schedule -->

- Function: 0x1113b80 Obj1113b80::Function1113b80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 269/478 (aligned_matching_bytes)
- Attempts: 6

## What differed

The smaller direction fits the frame but several vector saves are in the entry sequence instead of inside the positive iteration path.

## Spellings tried that did not help

Compared 32- and 48-byte direction records, direct returns and shared exits, two compiler versions and both FP recipes.

## Spelling that fixed it

Unsolved. Inlining of the basis copy or loop conditions could affect whether the compiler delays nonvolatile saves.
