# 0xe77200 Obje77200::Functione77200

<!-- tags: wall/inlining -->

- Function: 0xe77200 Obje77200::Functione77200
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 99/546 (aligned_matching_bytes)
- Attempts: 5

## What differed

The result spills differently across the scan and the hit test branches directly. Field copies do avoid the wide copy.

## Spellings tried that did not help

Tried a shared style, per-field assignment, aggregate and member initialization, a named hit test and overlap clipping.

## Spelling that fixed it

Unsolved. A full highlight record spans two loops. Its initializer and assignments change how many fields stay in registers.
