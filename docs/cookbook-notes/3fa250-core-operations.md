# 0x3fa250 Obj3fa250::Function3fa250

<!-- tags: construct/float -->

- Function: 0x3fa250 Obj3fa250::Function3fa250
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 335/467 (aligned_matching_bytes)
- Attempts: 3

## What differed

The tests for nearly parallel directions are scheduled separately, and some temporary float vectors live across both tests.

## Spellings tried that did not help

Used shared vector helpers for dot and cross products, comparing early and deferred parallel tests and two toolsets.

## Spelling that fixed it

Unsolved. A quaternion helper might prepare both comparison masks together before handling the limiting cases.
