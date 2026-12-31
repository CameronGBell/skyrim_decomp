# 0x2d8c20 Obj2d8c20::Function2d8c20

<!-- tags: wall/register-schedule -->

- Function: 0x2d8c20 Obj2d8c20::Function2d8c20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 502/705 (aligned_matching_bytes)
- Attempts: 2

## What differed

502/705 best. The map key is loaded before assignment and the owner lifetime is shorter.

## Spellings tried that did not help

Shared GetNext and a direct chain and bucket advance after assignment.

## Spelling that fixed it

Unsolved. The shared map iterator takes the key before copying the value.
