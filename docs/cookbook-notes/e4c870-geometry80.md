# 0xe4c870 Obje4c870::Functione4c870

<!-- tags: wall/inlining -->

- Function: 0xe4c870 Obje4c870::Functione4c870
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 698/698 (aligned_matching_bytes)
- Attempts: 6

## What differed

Reading the two bits from the glyph independently kept the visibility and direction loads inside their respective branches.

## Spellings tried that did not help

Shared the line and iterator with the coordinate lookup, used the rectangle setter, and passed the current glyph flags to two predicates.

## Spelling that fixed it

Capture the flag word once and let the two predicates take it by value. Compute the width from the current glyph after initializing the rectangle.
