# 0xc37020 ComputeBoxShellProperties

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0xc37020 ComputeBoxShellProperties
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 438/460 aligned matching bytes
- Attempts: 4

## What differed
The box shell followed the same subtraction and scaling pattern as the sphere shell. Loading all three half extents before checking the thickness changed the order of the initial loads and the unwind information.

## Spellings tried that did not help
Separate early returns changed the branches. References in a combined condition restored the length but changed allocation in the volume calculation. Reading the components directly in the condition also fell short.

## Spelling that fixed it
none
