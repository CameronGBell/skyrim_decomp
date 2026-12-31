# 0xe770e0 Obje770e0::Functione770e0

<!-- tags: wall/register-schedule -->

- Function: 0xe770e0 Obje770e0::Functione770e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 29/285 (aligned_matching_bytes)
- Attempts: 4

## What differed

29/285 best. Range reset and flag merging lead to different store grouping and register allocation.

## Spellings tried that did not help

Compared aggregate reset, explicit field reset, a shared range test and a merge helper.

## Spelling that fixed it

Unsolved. The shared descriptor has a trivial copy operation. An explicit assignment operator might avoid temporary storage.
