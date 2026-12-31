# 0x16b220 ExtraDataList::SetPortalRoom16b220

<!-- tags: wall/register-schedule -->

- Function: 0x16b220 ExtraDataList::SetPortalRoom16b220
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 678/678 (aligned_matching_bytes)
- Attempts: 6

## What differed

The new handle pair had extra zeroing and the cleanup coverage started at different points.

## Spellings tried that did not help

Tried a raw output lookup and separate owning pointer, then adjusted handle initialization.

## Spelling that fixed it

Initialize both handles via their default constructors and resolve each handle in the owning pointer constructor.
