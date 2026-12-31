# 0x75a180 PlayerCharacter_75a180::PrepareTransfer

<!-- tags: wall/register-schedule -->

- Function: 0x75a180 PlayerCharacter_75a180::PrepareTransfer
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 512/512 (aligned_matching_bytes)
- Attempts: 5

## What differed

With a signed cell selector, the temporary for the argument was shared with the reference count update.

## Spellings tried that did not help

Changing the transfer flag to a bitfield alone did not help. Resolving the destination explicitly changed the cleanup.

## Spelling that fixed it

Keep the one-bit flag and construct the destination smart pointer directly from its handle. Give the cell selector an unsigned parameter and pass UINT32_MAX. Resolve the mount separately.
