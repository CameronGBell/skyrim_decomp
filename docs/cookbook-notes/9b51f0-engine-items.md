# 0x9b51f0 Obj9b51f0::Function9b51f0

<!-- tags: wall/register-schedule -->

- Function: 0x9b51f0 Obj9b51f0::Function9b51f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 172/728 (aligned_matching_bytes)
- Attempts: 2

## What differed

172/728 best. The frame and lifetime of the key differ. The temporary group has shorter cleanup.

## Spellings tried that did not help

Nested memory scopes and guard, named and temporary string pairs, initialized insertion result.

## Spelling that fixed it

Unsolved. The group construction and assignment inline differently with these counted pointers.
