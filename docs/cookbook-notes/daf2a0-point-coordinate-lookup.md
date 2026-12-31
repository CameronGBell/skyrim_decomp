# 0xdaf2a0 GASPointObject::GetNumbers_daf2a0

<!-- tags: wall/register-schedule -->

- Function: 0xdaf2a0 GASPointObject::GetNumbers_daf2a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 190/221 aligned matching bytes
- Attempts: 3

## What differed

The point reads both members before converting either value. The compiler chose a different register for the object interface used by both lookups.

## Spellings tried that did not help

Reading through an interface reference, calling GetPointValues and keeping the interface and string context together in a lookup object all gave the same score.

## Spelling that fixed it

none
