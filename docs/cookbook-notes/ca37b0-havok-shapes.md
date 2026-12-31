# 0xca37b0 Objca37b0::Functionca37b0

<!-- tags: construct/loop -->

- Function: 0xca37b0 Objca37b0::Functionca37b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 667/798 (aligned_matching_bytes)
- Attempts: 4

## What differed

667/798 best. The vector stream address stays live across both loops. Register saves move into the first loop.

## Spellings tried that did not help

Two array headers, a separate stream reference, and obtaining the input channel before and after append.

## Spelling that fixed it

Unsolved. MSVC chooses different lifetimes for the stream pointer, loop count and input offset.
