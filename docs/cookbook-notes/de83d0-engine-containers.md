# 0xde83d0 Objde83d0::Functionde83d0

<!-- tags: wall/register-schedule -->

- Function: 0xde83d0 Objde83d0::Functionde83d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 107/156 (aligned_matching_bytes)
- Attempts: 2

## What differed

The inclusive bound fixes the extra empty-table guard but three memory accesses swap their base and index registers.

## Spellings tried that did not help

Compared an explicit remaining count and an inclusive upper bound with an indexed entry reset helper.

## Spelling that fixed it

Unsolved. Using the entry reset helper reproduces the same addressing difference as the shared table template on related units.
