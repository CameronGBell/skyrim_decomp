# 0x2c52d0 TESObjectCELL::LoadTempData

<!-- tags: wall/register-schedule -->

- Function: 0x2c52d0 TESObjectCELL::LoadTempData
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 391/438 (aligned_matching_bytes)
- Attempts: 7

## What differed

The file count and success flag occupy the opposite pair of saved registers.

## Spellings tried that did not help

Tried a conditional update, a success continue, logical AND, and different scopes for the result.

## Spelling that fixed it

Unsolved. Logical AND restored the desired register allocation but introduced another test and a write on success. A conditional update removes the extra test and restores the register mismatch.
