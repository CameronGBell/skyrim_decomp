# 0xbf0fe0 Objbf0fe0::Functionbf0fe0

<!-- tags: wall/register-schedule -->

- Function: 0xbf0fe0 Objbf0fe0::Functionbf0fe0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 548/548 (aligned_matching_bytes)
- Attempts: 4

## What differed

The order of two input fields differed. The raw vector version changed saved registers.

## Spellings tried that did not help

Assigned the frame first and tried the transform view containing three raw vector registers.

## Spelling that fixed it

Use the transform and skeleton from the pose header with the shared local array. Set the extra input data before the frame.
