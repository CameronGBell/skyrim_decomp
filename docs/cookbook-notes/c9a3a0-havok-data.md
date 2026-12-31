# 0xc9a3a0 Objc9a3a0::Functionc9a3a0

<!-- tags: construct/loop -->

- Function: 0xc9a3a0 Objc9a3a0::Functionc9a3a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 530/914 (aligned_matching_bytes)
- Attempts: 4

## What differed

The visited set is initialized by scalar stores. One extra saved register shifts the loop setup and cleanup.

## Spellings tried that did not help

Tried shared vector positions, three-axis distance and area helpers, a zero initializer, memset and two loops for visited contacts.

## Spelling that fixed it

Unsolved. The default candidate remains live across the three distance and area scans, influencing allocation and spill choices.
