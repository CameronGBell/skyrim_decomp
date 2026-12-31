# 0x9666f0 MistMenu::RotateLoadScreenModel

<!-- tags: construct/float, construct/vector, wall/register-schedule -->

- Function: 0x9666f0 MistMenu::RotateLoadScreenModel
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 268/408 (aligned_matching_bytes)
- Attempts: 1

## What differed

This version was longer than the target. It lost the zeroed upper lanes of the angle input. The constant tail of the turn matrix was stored in pieces and the frame was smaller. The earlier aggregate draft remains closer. Check the angle convention in PickPosition and keep the constant tail of the turn matrix together before investigating the schedule of the current rotation copy.

## Spellings tried that did not help

Passed the scalar angle directly, filled the rotation matrix by element and used a by-value getter for the current rotation.

## Spelling that fixed it

none
