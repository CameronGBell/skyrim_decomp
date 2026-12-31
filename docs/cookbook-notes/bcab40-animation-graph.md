# 0xbcab40 BShkbAnimationGraph::Functionbcab40

<!-- tags: wall/register-schedule -->

- Function: 0xbcab40 BShkbAnimationGraph::Functionbcab40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 382/684 (aligned_matching_bytes)
- Attempts: 5

## What differed

The second size guard returned with a nullable helper. The character and temporary track pointer are still reloaded.

## Spellings tried that did not help

Used both FP recipes, a four-component scale copy, local active result, nullable sample helper, and temporary output constructor.

## Spelling that fixed it

Unsolved. The output wrapper may own the temporary through a different construction path.
