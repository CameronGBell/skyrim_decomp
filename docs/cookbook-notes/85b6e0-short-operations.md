# 0x85b6e0 Obj85b6e0::Function85b6e0

<!-- tags: wall/register-schedule -->

- Function: 0x85b6e0 Obj85b6e0::Function85b6e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 32/105 (aligned_matching_bytes)
- Attempts: 6

## What differed

The index and entry address stay in other registers, and an extra register is saved on entry.

## Spellings tried that did not help

Shared scrap array, corrected object ID offset, predicate, increment in the lookup and two ways of remembering the match.

## Spelling that fixed it

Unsolved. How the lookup and the output copy are inlined together.
