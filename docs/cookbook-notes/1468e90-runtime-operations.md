# 0x1468e90 Obj1468e90::Function1468e90

<!-- tags: construct/loop -->

- Function: 0x1468e90 Obj1468e90::Function1468e90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 319/330 (aligned_matching_bytes)
- Attempts: 10

## What differed

With the do-while loop the frame length and header match, but the output address reuses the mask cursor register.

## Spellings tried that did not help

Compared advancing a frame cursor and indexing from the mask, a do-while loop on nonempty data and factored masking. Tried both GS settings.

## Spelling that fixed it

Unsolved. The payload accessor might return a span, affecting how the compiler tracks the output pointer.
