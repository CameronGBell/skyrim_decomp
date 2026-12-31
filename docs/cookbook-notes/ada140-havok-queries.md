# 0xada140 Objada140::Functionada140

<!-- tags: wall/register-schedule -->

- Function: 0xada140 Objada140::Functionada140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 382/598 (aligned_matching_bytes)
- Attempts: 4

## What differed

382/598. Saved registers and null path for the repeated rig lookup differ.

## Spellings tried that did not help

Tried different graph and driver load orders, explicit rig tests, saved activation state and fast math.

## Spelling that fixed it

Unsolved. Local lifetimes across construction and the inlined lookup affect register allocation.
