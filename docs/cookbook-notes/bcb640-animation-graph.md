# 0xbcb640 BShkbAnimationGraph::Functionbcb640

<!-- tags: wall/register-schedule -->

- Function: 0xbcb640 BShkbAnimationGraph::Functionbcb640
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 334/1815 (aligned_matching_bytes)
- Attempts: 4

## What differed

Quaternion normalization and the matrix product use different registers, with a smaller frame even after unrolling.

## Spellings tried that did not help

Tested both float recipes, standard cofactor inversion, looped and unrolled matrix products, and vector snapshots of the root transform.

## Spelling that fixed it

Unsolved. Matrix temporaries may cross helper boundaries differently, affecting spills during inversion and multiplication.
