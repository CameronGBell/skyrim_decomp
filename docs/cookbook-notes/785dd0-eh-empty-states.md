# 0x785dd0 ProcessLists::Function785dd0

<!-- tags: abi/exception, wall/inlining -->

- Function: 0x785dd0 ProcessLists::Function785dd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 235/235 aligned code bytes (EH max_state 6 vs 8)
- Attempts: 6

## What differed
All 235 code bytes match the target identically. Only the exception metadata differs: `FuncInfo.max_state` is 6 in the candidate and 8 in the target, missing two action-less unwind states.

## Spellings tried that did not help
- Plain and inverted distance comparison forms: matched branch layout without adding the two empty unwind states.
- Checking helper scopes within the unit: did not produce the two missing states.

## Spelling that fixed it
none
