# 0xbca110 BShkbAnimationGraph::Functionbca110

<!-- tags: wall/register-schedule -->

- Function: 0xbca110 BShkbAnimationGraph::Functionbca110
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 297/877 (aligned_matching_bytes)
- Attempts: 5

## What differed

The graph pointer and input binding are saved differently. Most of the update and the deferred release use other registers.

## Spellings tried that did not help

Used the merged animation handle, a locked slot and move helpers. Tried a widened index, a saved file pointer and a local character reference.

## Spelling that fixed it

Unsolved. Lifetimes of the widened key and slot owner overlap with the compare-exchange loop and affect spilling.
