# 0xbaa760 Objbaa760::Functionbaa760

<!-- tags: wall/register-schedule -->

- Function: 0xbaa760 Objbaa760::Functionbaa760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 393/411 (aligned_matching_bytes)
- Attempts: 6

## What differed

393/411. Only dispatcher lookup and the scaled agent table index differ.

## Spellings tried that did not help

Compared raw array setup with a packed track, separate placement construction, cached dispatcher and an id helper.

## Spelling that fixed it

Unsolved. The type index and dispatcher pointer compete for the same temporary register.
