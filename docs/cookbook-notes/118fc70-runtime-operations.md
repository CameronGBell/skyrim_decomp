# 0x118fc70 Obj118fc70::Bind

<!-- tags: wall/register-schedule -->

- Function: 0x118fc70 Obj118fc70::Bind
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 331/390 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the device initialization and state index registers.

## Spellings tried that did not help

Compared an unsigned slot to a native sized slot with an explicit graphics descriptor conversion.

## Spelling that fixed it

Unsolved. The rollback helper or state descriptor scope may affect register pressure.
