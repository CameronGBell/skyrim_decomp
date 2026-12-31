# 0xbcc2c0 BShkbAnimationGraph::Functionbcc2c0

<!-- tags: wall/register-schedule -->

- Function: 0xbcc2c0 BShkbAnimationGraph::Functionbcc2c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 213/487 (aligned_matching_bytes)
- Attempts: 5

## What differed

The fallback transform is close but the graph, root and active output use other registers.

## Spellings tried that did not help

Used both FP recipes, a transform accessor, narrow and wide skeleton counts, early returns and standard min/max.

## Spelling that fixed it

Unsolved. Which count is narrowed first and when the active output is stored may govern the first allocations.
