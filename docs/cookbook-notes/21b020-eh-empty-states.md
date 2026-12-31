# 0x21b020 BipedAnim::Function21b020

<!-- tags: abi/exception, wall/inlining -->

- Function: 0x21b020 BipedAnim::Function21b020
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 231/231 aligned code bytes (EH max_state 3 vs 5)
- Attempts: 6

## What differed
All 231 code bytes match the target identically. Only the exception metadata differs: `FuncInfo.max_state` is 3 in the candidate and 5 in the target, missing two action-less unwind states (same pattern as `0x785dd0`).

## Spellings tried that did not help
- Local smart-pointer and scope variations around the carried-light helper: code remained identical, but the two empty unwind states did not appear.

## Spelling that fixed it
none
