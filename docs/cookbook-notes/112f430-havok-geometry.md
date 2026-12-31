# 0x112f430 Obj112f430::Function112f430

<!-- tags: wall/register-schedule -->

- Function: 0x112f430 Obj112f430::Function112f430
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 298/307 (aligned_matching_bytes)
- Attempts: 8

## What differed

Caching counts and using a byte flag leaves one address and two clears different. The wrapper fixes the clears but moves the saved plane count.

## Spellings tried that did not help

Tried both FP modes, snapshotting the point counts, a byte or bool flag and a wrapper with Boolean assignment.

## Spelling that fixed it

Unsolved. A wrapper may be used for the returned flag with the plane count cached inside an inlined test.
