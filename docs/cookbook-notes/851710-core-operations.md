# 0x851710 Obj851710::Initialize

<!-- tags: wall/register-schedule -->

- Function: 0x851710 Obj851710::Initialize
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 127/381 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in constructor stores and saved registers.

## Spellings tried that did not help

Passed the initial state explicitly and kept the nested component trivially destructible.

## Spelling that fixed it

Unsolved. The singleton may inherit a more complex allocator or container base.
