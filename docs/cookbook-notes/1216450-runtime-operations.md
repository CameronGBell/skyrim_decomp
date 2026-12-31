# 0x1216450 Obj1216450::Process

<!-- tags: wall/register-schedule -->

- Function: 0x1216450 Obj1216450::Process
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 323/386 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the entry reload around receiver callbacks.

## Spellings tried that did not help

Used a constant reference to the counted object throughout dispatch.

## Spelling that fixed it

Unsolved. The current entry may be captured by value during the search.
