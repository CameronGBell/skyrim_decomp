# 0x12f0ba0 Obj12f0ba0::Function12f0ba0

<!-- tags: wall/register-schedule -->

- Function: 0x12f0ba0 Obj12f0ba0::Function12f0ba0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 215/337 (aligned_matching_bytes)
- Attempts: 5

## What differed

A local owner produces a larger frame. Returning a temporary owner changes the assignments of all three inputs.

## Spellings tried that did not help

Compared queue handles by reference and by value, named callback copies and a factory that returns an owning pointer.

## Spelling that fixed it

Unsolved. The queue handle may be a temporary passed through a forwarding factory.
