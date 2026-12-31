# 0x10d4420 hkpContinuousSimulation::ProcessEntities

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0x10d4420 hkpContinuousSimulation::ProcessEntities
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 483/483 aligned matching bytes
- Attempts: 4

## What differed
This function temporarily changes the collision input while processing a group of entities. Building the time interval and saving the previous interval affected different parts of the comparison.

## Spellings tried that did not help
Aggregate initialization reached 384/483. A constructor with a conditional reciprocal reached 423/483. The shared Invert helper improved that to 471/483.

## Spelling that fixed it
Use the constructor and Invert helper, then save, replace and restore the complete interval through its four-lane view.
