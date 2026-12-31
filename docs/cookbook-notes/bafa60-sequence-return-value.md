# 0xbafa60 BGSGamebryoSequenceGenerator::GetBlendPercentage

<!-- tags: construct/switch, construct/float, wall/register-schedule -->

- Function: 0xbafa60 BGSGamebryoSequenceGenerator::GetBlendPercentage
- Label: SYMBOLS(tesv-2013-map)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 50/58 (aligned_matching_bytes)
- Attempts: 5

## What differed

The first switch copied the default weight too late. The second copied it too early, reversed the lower branch and scored worse. Neither reused the comparison zero for the return. Check the lifetime of the initial full weight across the two mode tests. The lower bound must send unordered input to zero. A test for negative values alone would let that input through.

## Spellings tried that did not help

Compared a default return and negated lower test with an implicit default, subtraction assignment and a nested clamp. Both reached the target length.

## Spelling that fixed it

none
