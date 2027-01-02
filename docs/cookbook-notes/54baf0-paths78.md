# 0x54baf0 Obj54baf0::Function54baf0

<!-- tags: construct/loop -->

- Function: 0x54baf0 Obj54baf0::Function54baf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 295/474 (aligned_matching_bytes)
- Attempts: 4

## What differed

The allocation context stays in a register through the loop, and the handle lookup lacks a separate initial value.

## Spellings tried that did not help

Used the shared lock and memory scope, a small array of entries and pair assignment through a lookup output.

## Spelling that fixed it

Unsolved. The allocation context lifetime and the default construction of a handle may control the saved registers.
