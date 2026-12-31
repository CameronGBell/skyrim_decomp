# 0x940fc0 PlayerCharacter::Function940fc0

<!-- tags: wall/register-schedule -->

- Function: 0x940fc0 PlayerCharacter::Function940fc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 326/358 (aligned_matching_bytes)
- Attempts: 6

## What differed

The initial guard skips the intermediate process pointer check.

## Spellings tried that did not help

Tried form switch, hand-slot helper, nullable player process accessor and explicit null branches.

## Spelling that fixed it

Unsolved. The compiler folds a conditional pointer into two short-circuit guards.
