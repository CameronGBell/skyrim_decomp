# 0x9a5410 Obj9a5410::Function9a5410

<!-- tags: wall/register-schedule -->

- Function: 0x9a5410 Obj9a5410::Function9a5410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 555/645 (aligned_matching_bytes)
- Attempts: 6

## What differed

The list iterator, item and skill occupy different registers. The two swap temporaries are reversed.

## Spellings tried that did not help

Adapted the used item counter to skills. Tried array search by value, direct construction and two entry swap forms.

## Spelling that fixed it

Unsolved. The original may use a different iterator and swap abstraction.
