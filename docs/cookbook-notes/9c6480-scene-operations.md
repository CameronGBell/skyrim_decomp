# 0x9c6480 Obj9c6480::WaitForStage

<!-- tags: wall/register-schedule -->

- Function: 0x9c6480 Obj9c6480::WaitForStage
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 233/567 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the quest identifier stores and shared record release.

## Spellings tried that did not help

Used a separate immutable key for both map operations while retaining the quest value.

## Spelling that fixed it

Unsolved. Passing the key by reference may lengthen its lifetime.
