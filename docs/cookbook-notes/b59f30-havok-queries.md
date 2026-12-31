# 0xb59f30 Objb59f30::Functionb59f30

<!-- tags: wall/register-schedule -->

- Function: 0xb59f30 Objb59f30::Functionb59f30
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 593/593 (aligned_matching_bytes)
- Attempts: 5

## What differed

581/593 before the fix. The fallback assignment followed the pending count write.

## Spellings tried that did not help

Tried a word-sized job type and loaded the fallback before header setup or after writing the pending count.

## Spelling that fixed it

Use separate subtype and type bytes and assign the fallback just before initializing the pending count.
