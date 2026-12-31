# 0xd73eb0 Objd73eb0::Functiond73eb0

<!-- tags: wall/register-schedule -->

- Function: 0xd73eb0 Objd73eb0::Functiond73eb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 22/437 (aligned_matching_bytes)
- Attempts: 6

## What differed

The view pointer and length use opposite registers, shifting the switch and its trailing table.

## Spellings tried that did not help

Tried shared bit fields, separate flag cases, explicit view copies, an emptiness test and a width parser.

## Spelling that fixed it

Unsolved. The copied view and the search for the decimal point affect register allocation.
