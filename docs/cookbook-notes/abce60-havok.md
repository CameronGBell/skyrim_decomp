# 0xabce60 Objabce60::HasInvalidRange

<!-- tags: wall/register-schedule -->

- Function: 0xabce60 Objabce60::HasInvalidRange
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 98/242 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the lifetime of the range count and bounds.

## Spellings tried that did not help

Compared range references with indexed access and a shared range cursor for all spans.

## Spelling that fixed it

Unsolved. The available compiler hoists range limits before span traversal.
