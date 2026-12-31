# 0x2c67c0 TESObjectCELL::Function2c67c0

<!-- tags: wall/register-schedule -->

- Function: 0x2c67c0 TESObjectCELL::Function2c67c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 544/553 (aligned_matching_bytes)
- Attempts: 7

## What differed

The scene and samples align. Only the register used to read and compare the elapsed time limit differs.

## Spellings tried that did not help

Cached the scene, added indexed child access and point assignment, tested a named result, a comparison helper and an over-limit check.

## Spelling that fixed it

Unsolved. The lifetime of the last comparison result may overlap the notification callback setup.
