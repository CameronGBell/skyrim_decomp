# 0xbf6a20 Objbf6a20::Functionbf6a20

<!-- tags: construct/loop -->

- Function: 0xbf6a20 Objbf6a20::Functionbf6a20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 152/223 (aligned_matching_bytes)
- Attempts: 10

## What differed

Moving the broadcast before the loops aligns more of the frame. The tolerance stays in a vector register rather than being broadcast per block.

## Spellings tried that did not help

Tested aligned vector blocks, advancing the cursor after comparison, both FP recipes and several forms of the tolerance broadcast.

## Spelling that fixed it

Unsolved. Loop invariant code motion may depend on the comparison helper and the representation of the tolerance.
