# 0x23e550 Obj23e550::Function23e550

<!-- tags: wall/register-schedule -->

- Function: 0x23e550 Obj23e550::Function23e550
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 702/704 (aligned_matching_bytes)
- Attempts: 7

## What differed

At 702/704 the zero count case skipped one check. The cleanup state count also differed even when both entry scopes aligned.

## Spellings tried that did not help

Tried the shared quest query, separate object reads after the playability test, entry constructors and shorter filter scope.

## Spelling that fixed it

Unsolved. A filter destructor could account for the additional cleanup states. The state count alone does not identify the object.
