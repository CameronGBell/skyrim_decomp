# 0xbcedb0 BShkbAnimationGraph::Functionbcedb0

<!-- tags: abi/exception -->

- Function: 0xbcedb0 BShkbAnimationGraph::Functionbcedb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1416/1444 (aligned_matching_bytes)
- Attempts: 10

## What differed

The second output loop changes address ordering and the full bone count has a different minimum sequence. Exception references also differ.

## Spellings tried that did not help

Tried a shared step exit, reversed coordinate declaration order, std::swap, a signed-zero check, typed math constants and alternate bone limits.

## Spelling that fixed it

Unsolved. Using one helper for sample reset and count selection affects address calculation. The memory context needs an independently verified cleanup.
