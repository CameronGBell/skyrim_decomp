# 0x3da770 TESQuest::Function3da770

<!-- tags: wall/register-schedule -->

- Function: 0x3da770 TESQuest::Function3da770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 649/655 (aligned_matching_bytes)
- Attempts: 7

## What differed

Only the register for the final virtual call on actor release differs.

## Spellings tried that did not help

Shared Actor and DialogueItem, handle smart pointer scoped before exit test, direct result assignment and a single-result form.

## Spelling that fixed it

Unsolved. Register choice after the inlined reference decrement.
