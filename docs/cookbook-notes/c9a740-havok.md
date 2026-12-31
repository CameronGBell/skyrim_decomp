# 0xc9a740 Objc9a740::Compact

<!-- tags: wall/register-schedule -->

- Function: 0xc9a740 Objc9a740::Compact
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 43/334 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the flag initialization and group traversal.

## Spellings tried that did not help

Maintained the packed offset separately from the retained count and cleared the active flags together.

## Spelling that fixed it

Unsolved. The available compiler handles the fixed group width differently.
