# 0x1072880 bhkRagdollController1074980::SetMotorLimits

<!-- tags: wall/register-schedule, abi/virtual -->

- Function: 0x1072880 bhkRagdollController1074980::SetMotorLimits
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 277/281 aligned matching bytes before the fix
- Attempts: 4

## What differed
The controller walks an array of constraint instances and sets limits on the motors of two constraint types. With the default compiler the array base and loop index were allocated differently.

## Spellings tried that did not help
Rewriting the array access while keeping the default compiler left the same difference.

## Spelling that fixed it
Keep the indexed loop and the shared constraint types. The Havok compiler recipe msvc-19.00.23918-o2-root-includes reproduced the allocation here, even though the owner is a game controller.
