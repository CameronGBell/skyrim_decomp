# 0xbcf360 BShkbAnimationGraph::Functionbcf360

<!-- tags: wall/register-schedule -->

- Function: 0xbcf360 BShkbAnimationGraph::Functionbcf360
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 184/279 (aligned_matching_bytes)
- Attempts: 6

## What differed

The owner and entry use opposite registers and the saved register slots differ.

## Spellings tried that did not help

Tried event construction, loading the owner early, a counted pointer destructor, temporary dispatch and a mutable event.

## Spelling that fixed it

Unsolved. The event or temporary references may use an additional home slot.
