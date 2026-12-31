# 0x2c36c0 TESObjectCELL::AdjustGroundPoint

<!-- tags: wall/register-schedule -->

- Function: 0x2c36c0 TESObjectCELL::AdjustGroundPoint
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 695/695 (aligned_matching_bytes)
- Attempts: 5

## What differed

Flag accessors and initializing the third and second candidates first left only the visitor eight bytes off in the frame.

## Spellings tried that did not help

Compared a named visitor, reordered candidate declarations, factored flag tests and passed the visitor by value through a helper.

## Spelling that fixed it

Pass a temporary directly to ForEach with a const visitor type. Its lifetime ends with the traversal and the stack layout matches.
