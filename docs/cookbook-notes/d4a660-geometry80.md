# 0xd4a660 Objd4a660::Functiond4a660

<!-- tags: wall/register-schedule -->

- Function: 0xd4a660 Objd4a660::Functiond4a660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 367/554 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size agrees at 554 bytes. The coordinate scaling, level arguments and hit mode selection still use different registers.

## Spellings tried that did not help

Used separate local bounds and inverse transform helpers, a descending level count and a point for the projected coordinates.

## Spelling that fixed it

Unsolved. The projection helper and the type of the mode passed to the sprite may differ.
