# 0x2c4d10 TESObjectCELL::Function2c4d10

<!-- tags: wall/register-schedule -->

- Function: 0x2c4d10 TESObjectCELL::Function2c4d10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 190/243 (aligned_matching_bytes)
- Attempts: 10

## What differed

The loop and all branches agree. MSVC assigns the file and current header to the opposite pair of registers.

## Spellings tried that did not help

Tried do-while and while loops, an early failure return, and reading the type and size from either the file or the current header.

## Spelling that fixed it

Unsolved. Continuing on successful SeekNextForm and returning false on failure preserves the shared loop test. Local register allocation still depends on header access.
