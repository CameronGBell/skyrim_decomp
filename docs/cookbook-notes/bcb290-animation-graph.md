# 0xbcb290 BShkbAnimationGraph::Functionbcb290

<!-- tags: wall/register-schedule -->

- Function: 0xbcb290 BShkbAnimationGraph::Functionbcb290
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 444/936 (aligned_matching_bytes)
- Attempts: 5

## What differed

The temporary storage lines up but saved registers differ. Node array capacity uses a different live range.

## Spellings tried that did not help

Used the shared stack allocator and queue context. Tested construction with preparation, a separate graph local and alternate growth conditions.

## Spelling that fixed it

Unsolved. The array constructor may retain separate copies of the original request and the active capacity.
