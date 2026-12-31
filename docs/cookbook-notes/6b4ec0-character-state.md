# 0x6b4ec0 Character::Function6b4ec0

<!-- tags: wall/register-schedule -->

- Function: 0x6b4ec0 Character::Function6b4ec0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 454/542 (aligned_matching_bytes)
- Attempts: 6

## What differed

The pointer assignment reloads the candidate and schedules the retained pointer differently.

## Spellings tried that did not help

Resolved handles via constructor or getter, varied named target lifetime and copied counted references.

## Spelling that fixed it

Unsolved. Address escape during handle lookup may constrain alias analysis.
