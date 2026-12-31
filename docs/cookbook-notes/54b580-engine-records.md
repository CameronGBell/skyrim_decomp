# 0x54b580 Obj54b580::Function54b580

<!-- tags: wall/register-schedule -->

- Function: 0x54b580 Obj54b580::Function54b580
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 458/552 (aligned_matching_bytes)
- Attempts: 10

## What differed

458/552 best. Size and flow match. The lock and TLS context use opposite saved registers.

## Spellings tried that did not help

Shared graph array and lookup, visitor vs inline loop, direct stores vs flag setter with a local array pointer.

## Spelling that fixed it

Unsolved. MSVC allocation across the graph loop and caller cleanup.
