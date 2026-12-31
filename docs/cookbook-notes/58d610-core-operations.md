# 0x58d610 Obj58d610::Function58d610

<!-- tags: wall/register-schedule -->

- Function: 0x58d610 Obj58d610::Function58d610
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 237/477 (aligned_matching_bytes)
- Attempts: 2

## What differed

The dedicated copy restores the handoff to the content constructor. The comparison and list iteration still use different saved registers.

## Spellings tried that did not help

Compared a string derived from the shared declaration with a dedicated owning copy constructor for the content identifier.

## Spelling that fixed it

Unsolved. The caller may use a string comparison operator and iterator wrappers rather than direct accesses.
