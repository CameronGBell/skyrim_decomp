# 0x78a590 Obj78a590::Function78a590

<!-- tags: construct/loop -->

- Function: 0x78a590 Obj78a590::Function78a590
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 397/486 (aligned_matching_bytes)
- Attempts: 6

## What differed

397 of 486 bytes align. The first occupied slot scan still has a separate flag test and the result is two bytes short.

## Spellings tried that did not help

Used the shared reference caller and process functor, then set the iterator limit before seeking the first occupied slot.

## Spelling that fixed it

Unsolved. The first scan likely uses a different iterator constructor or an inlined search with a shared end iterator.
