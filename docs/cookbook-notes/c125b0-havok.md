# 0xc125b0 Objc125b0::Unite

<!-- tags: wall/register-schedule -->

- Function: 0xc125b0 Objc125b0::Unite
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 253/300 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best aligned draft differs at root size accumulation. Caching one size instead produces a register allocation difference.

## Spellings tried that did not help

Cached the left size and tried both orders of the sum when combining disjoint sets.

## Spelling that fixed it

Unsolved. The two compressed root indices stay live across the merge.
