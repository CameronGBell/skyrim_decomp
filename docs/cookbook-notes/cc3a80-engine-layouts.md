# 0xcc3a80 Objcc3a80::Functioncc3a80

<!-- tags: wall/inlining -->

- Function: 0xcc3a80 Objcc3a80::Functioncc3a80
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 357/357 (aligned_matching_bytes)
- Attempts: 5

## What differed

334/357 before the final change. The mask and key reset came after the first scaled endpoint.

## Spellings tried that did not help

Used direct per-endpoint transforms, early key reset, late inversion and bounds stores ahead of the mask.

## Spelling that fixed it

Name both unscaled relative positions, initialize keys and select the command mask before scaling and storing either endpoint.
