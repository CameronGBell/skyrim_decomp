# 0x8cdfe0 Obj8cdfe0::Function8cdfe0

<!-- tags: wall/register-schedule -->

- Function: 0x8cdfe0 Obj8cdfe0::Function8cdfe0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 86/481 (aligned_matching_bytes)
- Attempts: 3

## What differed

Both paths retain temporary storage for the request but reuse fewer coordinates across construction of the path.

## Spellings tried that did not help

Compared direct reference increments in the goal copy with copying each counted member through its own constructor and tried stack protection.

## Spelling that fixed it

Unsolved. The combination of temporary ownership and the path constructor signature may control which values survive the base call.
