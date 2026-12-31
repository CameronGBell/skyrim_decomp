# 0x9cd360 Obj9cd360::Function9cd360

<!-- tags: abi/exception -->

- Function: 0x9cd360 Obj9cd360::Function9cd360
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 421/669 (aligned_matching_bytes)
- Attempts: 4

## What differed

Best 421/669. The compiler hoists the queue pointer before the temporary script copy. Exception slots also differ.

## Spellings tried that did not help

Tried a typed callback queue with intrusive ownership, a named script copy, pointer accessors and a release method.

## Spelling that fixed it

Unsolved. The callback and script copy lifetimes may differ.
