# 0xc979e0 Objc979e0::Functionc979e0

<!-- tags: abi/exception -->

- Function: 0xc979e0 Objc979e0::Functionc979e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 757/840 (aligned_matching_bytes)
- Attempts: 4

## What differed

757/840 best. Register saves move within the edge loop setup, and the unwind ranges differ.

## Spellings tried that did not help

Reordered index and distance initialization, combined and separate edge reduction, direct and inverse distance tests.

## Spelling that fixed it

Unsolved. Loop counter lifetimes affect where the compiler first saves nonvolatile registers.
