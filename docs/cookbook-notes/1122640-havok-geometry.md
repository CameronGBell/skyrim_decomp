# 0x1122640 Obj1122640::InsideTriangle

<!-- tags: wall/register-schedule -->

- Function: 0x1122640 Obj1122640::InsideTriangle
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 3/328 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the normal calculation and scalar edge tests.

## Spellings tried that did not help

Tested three oriented edge projections against a shared triangle normal.

## Spelling that fixed it

Unsolved. The compiler may eliminate the scalar projection storage.
