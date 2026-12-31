# 0x11fe170 Obj11fe170::Function11fe170

<!-- tags: wall/inlining -->

- Function: 0x11fe170 Obj11fe170::Function11fe170
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 90/523 (aligned_matching_bytes)
- Attempts: 4

## What differed

A fixed shift inlined the setter. The link helpers branch but update memory directly and the prologue saves one fewer register.

## Spellings tried that did not help

Tried rotating shared triangle fields, splitting link updates into helpers and specializing the packed attribute setter by shift.

## Spelling that fixed it

Unsolved. The compiler keeps the triangle base and folds the flag address into stores. The target carries a distinct pointer to the flags.
