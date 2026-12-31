# 0xc4e4a0 Objc4e4a0::Evaluate

<!-- tags: wall/register-schedule -->

- Function: 0xc4e4a0 Objc4e4a0::Evaluate
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 37/257 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the evaluation order of the packed weights.

## Spellings tried that did not help

Computed packed spline weights with both precise and fast floating point.

## Spelling that fixed it

Unsolved. The optimizer may share or reorder the intermediate broadcasts.
