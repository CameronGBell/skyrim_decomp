# 0xbd4cb0 BShkbAnimationGraph::Functionbd4cb0

<!-- tags: construct/loop -->

- Function: 0xbd4cb0 BShkbAnimationGraph::Functionbd4cb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 430/603 (aligned_matching_bytes)
- Attempts: 6

## What differed

Reference changes align, but the joint index test, saved loop registers and temporary lock clearing differ.

## Spellings tried that did not help

Selected the primary setup first, tested reference exchange and joint lookup helpers, narrow and wide indexes, and lock transfer forms.

## Spelling that fixed it

Unsolved. A separate lock move operation may change lifetime of the temporary during destruction.
