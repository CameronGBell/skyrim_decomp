# 0x29a6f0 BGSLocation::Function29a6f0

<!-- tags: construct/loop, construct/float, wall/control-flow -->

- Function: 0x29a6f0 BGSLocation::Function29a6f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 71/83 aligned matching bytes, no local pass
- Attempts: 10 comparator runs including baseline, with several trial forms in earlier runs

## What differed
Guarding the search with the keyword check, then initializing a float result
after the lookup and assigning it on success, improved the score from 32 to 71.
The candidate was three bytes longer. It still cleared the float too early and
sent empty ranges to the check of the found pointer.

## Spellings tried that did not help
A loop controlled by the absence of a result and direct returns scored 22/83
but reproduced the ending. A range loop calling a helper with the result pointer
by reference scored 32/83 and reproduced the direction of the loop branch.
Neither kept both improvements.

## Spelling that fixed it
none
