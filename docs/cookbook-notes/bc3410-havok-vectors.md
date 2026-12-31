# 0xbc3410 Objbc3410::Functionbc3410

<!-- tags: wall/register-schedule -->

- Function: 0xbc3410 Objbc3410::Functionbc3410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 613/617 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first append sets the receiver after the allocation arguments. EH coverage also differs.

## Spellings tried that did not help

Shared array, a cached channel, by-value predicate and a separate forward search.

## Spelling that fixed it

Unsolved. Inline expansion of the heap append and the lifetime of the channel copy.
