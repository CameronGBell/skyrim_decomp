# 0xcc7750 Objcc7750::Functioncc7750

<!-- tags: wall/register-schedule -->

- Function: 0xcc7750 Objcc7750::Functioncc7750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 326/626 (aligned_matching_bytes)
- Attempts: 4

## What differed

326/626. Material stays in a register across the append and the inner index handling differs.

## Spellings tried that did not help

Used the shared vertex collector and triangle append with list and strip handling, then varied reporting and loop exits.

## Spelling that fixed it

Unsolved. The two index formats probably share a templated reader.
