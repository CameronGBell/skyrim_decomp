# 0xe474a0 Obje474a0::Obje474a0

<!-- tags: wall/register-schedule -->

- Function: 0xe474a0 Obje474a0::Obje474a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 482/503 (aligned_matching_bytes)
- Attempts: 4

## What differed

An extra flag clear inside a byte just set to zero is missing. The two bounds resets line up with member-wise assignment.

## Spellings tried that did not help

Tried the shared styled text and counted pointer types, allocated text with placement new, cleared bounds by loop, aggregate and members.

## Spelling that fixed it

Unsolved. The previous four-byte flags initialization covers the bit. A second explicit clear would be redundant with the available field view.
