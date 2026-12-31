# 0x2cb870 TESObjectCELL::Function2cb870

<!-- tags: wall/inlining -->

- Function: 0x2cb870 TESObjectCELL::Function2cb870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 496/932 (aligned_matching_bytes)
- Attempts: 9

## What differed

The two link walks change the saved registers and the state bit test folds into one comparison.

## Spellings tried that did not help

Tested scoped event construction, a flag accessor, cached reference versus direct holder access, and three loop counter forms.

## Spelling that fixed it

Unsolved. The accessors for the inline arrays may expose a different iteration bound or order of loads.
