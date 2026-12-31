# 0x9af970 Obj9af970::Load

<!-- tags: wall/register-schedule -->

- Function: 0x9af970 Obj9af970::Load
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 246/553 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in reference handling and placement of callback locals.

## Spellings tried that did not help

Read callbacks under the spin lock and either deferred or indexed each one.

## Spelling that fixed it

Unsolved. The callback pointer policy or constructor may differ.
