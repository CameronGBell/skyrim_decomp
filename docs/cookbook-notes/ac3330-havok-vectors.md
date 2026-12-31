# 0xac3330 Objac3330::Functionac3330

<!-- tags: wall/register-schedule -->

- Function: 0xac3330 Objac3330::Functionac3330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 20/609 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler merges return paths and retains another live value. Switch alignment reports only the prefix.

## Spellings tried that did not help

Typed tracker layout switch on both toolchains, reordered default, explicit failure exit and byte flag.

## Spelling that fixed it

Unsolved. Code size heuristics for the repeated exits.
