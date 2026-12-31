# 0xde74f0 Objde74f0::Functionde74f0

<!-- tags: wall/register-schedule -->

- Function: 0xde74f0 Objde74f0::Functionde74f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 107/156 (aligned_matching_bytes)
- Attempts: 4

## What differed

A separate offset computed from the index matches the size but three accesses still exchange the base and index. Pointer ranges are shorter.

## Spellings tried that did not help

Compared a do loop, a pointer range, an offset loop and an index with an explicit stride.

## Spelling that fixed it

Unsolved. A table iterator might combine a current offset with a reload of the entries after each release.
