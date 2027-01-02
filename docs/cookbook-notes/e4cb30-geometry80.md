# 0xe4cb30 Obje4cb30::Functione4cb30

<!-- tags: wall/register-schedule -->

- Function: 0xe4cb30 Obje4cb30::Functione4cb30
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 600/600 (aligned_matching_bytes)
- Attempts: 8

## What differed

The signed position accessor and a separate width view each left a difference at one end of the line lookup.

## Spellings tried that did not help

Used the shared line buffer, a glyph line with an iterator, and a signed advance computed from the magnitude and direction.

## Spelling that fixed it

Use the line buffer for the two layouts and their offsets, but expand the compact start to unsigned before adding the glyph count. Read the magnitude before choosing its sign.
