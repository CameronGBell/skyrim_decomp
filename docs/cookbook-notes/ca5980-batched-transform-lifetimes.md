# 0xca5980 SetMulTransformsBatchca5980

<!-- tags: construct/vector, construct/loop, wall/register-schedule -->

- Function: 0xca5980 SetMulTransformsBatchca5980
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 493/1075 (aligned_matching_bytes)
- Attempts: 1

## What differed

The candidate was 1068 bytes against 1075. Differences start at the packed negative quarter, then affect vector saves, the input transpose and the timing of the constant reload. The size failure left unwind unchecked. Intermediate vector lifetimes may account for the changed allocation. Start with the earlier exact-size draft and isolate the grouping of the three rotation products as in 0xca6640, keeping the transpose fixed.

## Spellings tried that did not help

Adapted the previous four-wide transform draft with separate square and offset operations in the rotation helper.

## Spelling that fixed it

none
