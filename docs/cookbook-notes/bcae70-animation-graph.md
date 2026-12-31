# 0xbcae70 BShkbAnimationGraph::Functionbcae70

<!-- tags: abi/exception -->

- Function: 0xbcae70 BShkbAnimationGraph::Functionbcae70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 381/619 (aligned_matching_bytes)
- Attempts: 11

## What differed

The two stack allocations inline only after moving buffer setup out of the constructor. The exception ranges then differ.

## Spellings tried that did not help

Tried shared stack arrays, custom placement, two buffer item types, separate preparation and a base for the two work arrays.

## Spelling that fixed it

Unsolved. The work record may inline a second helper or a smaller constructor than the one tested.
