# 0xbcc4b0 BShkbAnimationGraph::Functionbcc4b0

<!-- tags: construct/loop -->

- Function: 0xbcc4b0 BShkbAnimationGraph::Functionbcc4b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 637/658 (aligned_matching_bytes)
- Attempts: 6

## What differed

The second output loop reverses base and index. Four bytes of alignment precede the final size resets.

## Spellings tried that did not help

Used a helper for releasing a block, a guarded driver accessor, track reset methods and alternate indexing.

## Spelling that fixed it

Unsolved. An accessor changes operand order for both loops together. Lifetime of the second output may affect placement.
