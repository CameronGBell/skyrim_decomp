# 0x748650 PlayerCharacter_748650::Function748650

<!-- tags: wall/inlining -->

- Function: 0x748650 PlayerCharacter_748650::Function748650
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 239/239 (aligned_matching_bytes)
- Attempts: 4

## What differed

The saved reference position and fallback to the current cell depend on when the reference is resolved and its world checked.

## Spellings tried that did not help

Whole-position assignment with a cell ternary and direct flag checks after a component copy both changed the selection code.

## Spelling that fixed it

Use a reference accessor that delegates to the cell. The cell returns null for an interior. Test the reference world, then use the accessor again to assign it. Copy the position components separately before the checks.
