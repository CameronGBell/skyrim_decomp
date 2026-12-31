# 0xbccea0 BShkbAnimationGraph::Functionbccea0

<!-- tags: construct/loop -->

- Function: 0xbccea0 BShkbAnimationGraph::Functionbccea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 441/678 (aligned_matching_bytes)
- Attempts: 5

## What differed

The nonnull payload aligns storage but the symbol ID map is fetched inside the loop instead of being retained.

## Spellings tried that did not help

Used the shared queue, mapped names and pooled text. Compared string wrapper types, three ID translation forms and event scope.

## Spelling that fixed it

Unsolved. Inlining the queue lookup may depend on the exact placement of the event ID helper.
