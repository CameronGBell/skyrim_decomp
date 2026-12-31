# 0x9afdc0 Obj9afdc0::Find

<!-- tags: wall/register-schedule -->

- Function: 0x9afdc0 Obj9afdc0::Find
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 254/533 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in reference handling and placement of callback locals.

## Spellings tried that did not help

Looked up a callback under the spin lock and created it on a miss.

## Spelling that fixed it

Unsolved. The callback pointer policy or constructor may differ.
