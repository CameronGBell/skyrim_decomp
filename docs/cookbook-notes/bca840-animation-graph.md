# 0xbca840 BShkbAnimationGraph::Functionbca840

<!-- tags: construct/loop -->

- Function: 0xbca840 BShkbAnimationGraph::Functionbca840
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 689/750 (aligned_matching_bytes)
- Attempts: 5

## What differed

Naming the current world aligns the body loop. The temporary track pointer is still reloaded on release.

## Spellings tried that did not help

Used a named current world, direct output guards, block release helper, temporary factory and immutable scratch owner.

## Spelling that fixed it

Unsolved. The temporary buffer may have separate storage and ownership lifetimes.
