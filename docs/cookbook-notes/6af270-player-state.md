# 0x6af270 PlayerCharacter::Function6af270

<!-- tags: wall/register-schedule -->

- Function: 0x6af270 PlayerCharacter::Function6af270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 403/443 (aligned_matching_bytes)
- Attempts: 7

## What differed

Saved locals start one slot earlier. The handler and local flag use opposite registers.

## Spellings tried that did not help

Tried a shared registry guard, aligned points, a named Boolean result and a size_t destruction loop guarded by the original count.

## Spelling that fixed it

Unsolved. The request and result lifetimes may differ, changing the unwind layout.
