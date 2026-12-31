# 0x610ea0 Obj610ea0::Function610ea0

<!-- tags: wall/register-schedule -->

- Function: 0x610ea0 Obj610ea0::Function610ea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 246/443 (aligned_matching_bytes)
- Attempts: 3

## What differed

The pooled string search matches well. The callback and buffer release keep the saved text live over different scopes.

## Spellings tried that did not help

Compared direct string construction with default construction and assignment, then used a copy constructor.

## Spelling that fixed it

Unsolved. The notification helper may take ownership of the copied text in a separate object.
