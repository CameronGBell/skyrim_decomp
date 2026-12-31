# 0x100a980 Obj100a980::Function100a980

<!-- tags: wall/layout -->

- Function: 0x100a980 Obj100a980::Function100a980
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 549/549 (aligned_matching_bytes)
- Attempts: 14

## What differed

A byte pass required redundant mip and slice resets. Without them the resource descriptor moves and two fields use narrower stores.

## Spellings tried that did not help

Tried direct depth slots, aggregate texture views, grouping by precision before stencil, then a shared device extension.

## Spelling that fixed it

Unsolved. The zero fields are already initialized. A whole array descriptor assignment introduces a temporary instead of reusing the slots.
