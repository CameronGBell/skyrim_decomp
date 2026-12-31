# 0x14ad9b0 Obj14ad9b0::Function14ad9b0

<!-- tags: wall/register-schedule -->

- Function: 0x14ad9b0 Obj14ad9b0::Function14ad9b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 333/397 (aligned_matching_bytes)
- Attempts: 8

## What differed

Reading packed fields restores the size, but updates of the bit cursor use a conditional move and the collector has different register assignments.

## Spellings tried that did not help

Compared direct variable visiting and packed user flags, narrow and full-width flag reads, and a separate accessor.

## Spelling that fixed it

Unsolved. A common visitor that passes flags alongside names may advance the bit iterator in a different scope.
