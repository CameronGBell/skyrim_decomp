# 0x6801d0 Character::Function6801d0

<!-- tags: wall/register-schedule -->

- Function: 0x6801d0 Character::Function6801d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 699/761 (aligned_matching_bytes)
- Attempts: 5

## What differed

A returned pointer holder aligns most of the function but skips the initial null store. An explicit lookup changes the frame.

## Spellings tried that did not help

Tested package setup with handle copies by value, component setters, lookup by output parameter or return, and a resolving constructor.

## Spelling that fixed it

Unsolved. Passing the holder by address appears to inhibit reuse of the resolved pointer.
