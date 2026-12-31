# 0x8980d0 Obj8980d0::Function8980d0

<!-- tags: wall/register-schedule -->

- Function: 0x8980d0 Obj8980d0::Function8980d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 562/656 (aligned_matching_bytes)
- Attempts: 6

## What differed

The blackboard hash and offsets share storage and the thread address differs in one lookup.

## Spellings tried that did not help

Used the merged path and flanking context. Tried direct frame reads, a local target, a distance copy and a separate offset lookup.

## Spelling that fixed it

Unsolved. The stack offset may be passed through a different accessor.
