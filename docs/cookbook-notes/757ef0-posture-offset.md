# 0x757ef0 PlayerCharacter::GetAdjustedAnimationDelta

<!-- tags: method/diagnostic -->

- Function: 0x757ef0 PlayerCharacter::GetAdjustedAnimationDelta
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 445/445
- Attempts: 7 in a separate earlier session; the match came later (see `757ef0-player-state.md`)

## What differed

The fast floating point recipe matched the horizontal scale adjustment. All four even posture cases still collapsed into one test, and the rotation copy was scheduled differently. The original posture predicates may use separate inlined state accessors.

## Spellings tried that did not help

- Used a four-bit posture, named local, separate sit and rest predicates and a switch. The predicates and the switch each fail alone; only both together match.
- Compared the fast and default floating point recipes, matrix initialization and assignment.

## Spelling that fixed it

One `switch` per pair of states, each in its own inline member function
(see `757ef0-player-state.md`). The last three bytes were the order of two arguments of the bone
lookup: reading the name table into a local before the call put them in the original order.
