# 0x2dafa0 TESObjectCELL::Function2dafa0

<!-- tags: wall/register-schedule -->

- Function: 0x2dafa0 TESObjectCELL::Function2dafa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 540/707 (aligned_matching_bytes)
- Attempts: 8

## What differed

The Boolean result aligns the first stack slots. Cleanup after insertion reloads the held pointer and checks for null.

## Spellings tried that did not help

Compared insertion helpers, a scoped holder, static handle creation, a Boolean insertion result, and an adopted reference after lookup.

## Spelling that fixed it

Unsolved. Passing the address of the temporary to insertion can invalidate the saved pointer.
