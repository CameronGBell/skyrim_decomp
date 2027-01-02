# 0xd5da90 Objd5da90::Functiond5da90

<!-- tags: wall/inlining -->

- Function: 0xd5da90 Objd5da90::Functiond5da90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 394/802 (aligned_matching_bytes)
- Attempts: 4

## What differed

The parent state occupies a different stack slot and the context and mask remain in different registers.

## Spellings tried that did not help

Used a shared display state, mask helper, cached and live filter paths and an automatic holder for the active render target.

## Spelling that fixed it

Unsolved. The cached rectangle may be a temporary made by another helper before the filter call.
