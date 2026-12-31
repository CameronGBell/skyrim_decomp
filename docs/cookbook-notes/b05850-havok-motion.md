# 0xb05850 Objb05850::Functionb05850

<!-- tags: wall/inlining -->

- Function: 0xb05850 Objb05850::Functionb05850
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 535/849 (aligned_matching_bytes)
- Attempts: 8

## What differed

At equal length the filter groups were masked directly instead of being repacked. The setup and motion mode had different save sites.

## Spellings tried that did not help

Tried the shared modifier and events, typed handle accessors, payload-only handle assignment and a helper for the filter fields.

## Spelling that fixed it

Unsolved. Inlining the filter arithmetic and copying two handles changes which values stay live across world updates.
