# 0xe60010 Obje60010::Functione60010

<!-- tags: wall/register-schedule -->

- Function: 0xe60010 Obje60010::Functione60010
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 181/415 (aligned_matching_bytes)
- Attempts: 5

## What differed

The candidate reloads the padding pointer and retains distinct stack storage for the vector and formatted sink.

## Spellings tried that did not help

Tried a typed padding buffer, a formatter sink temporary and separate ownership of the last allocation returned by the prefix helper.

## Spelling that fixed it

Unsolved. The original padding helper may end the vector lifetime before formatting and transfer its data to another owner.
