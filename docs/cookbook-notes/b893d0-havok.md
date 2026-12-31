# 0xb893d0 Objb893d0::Prepare

<!-- tags: wall/register-schedule -->

- Function: 0xb893d0 Objb893d0::Prepare
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 67/206 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in buffer arithmetic and initialization order.

## Spellings tried that did not help

Compared typed pointers and integer offsets for a workspace that may be sized without storage.

## Spelling that fixed it

Unsolved. The input address may stay live instead of being reloaded from the workspace.
