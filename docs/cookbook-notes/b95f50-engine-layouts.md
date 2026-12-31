# 0xb95f50 Objb95f50::Functionb95f50

<!-- tags: wall/register-schedule -->

- Function: 0xb95f50 Objb95f50::Functionb95f50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 407/426 (aligned_matching_bytes)
- Attempts: 6

## What differed

At matching size, three state stores and loading the command pointer are scheduled earlier.

## Spellings tried that did not help

Shared MOPP and box types, scale and origin locals, named hit flag, word and doubleword state arrays.

## Spelling that fixed it

Unsolved. Register pressure when building coarse bounds.
