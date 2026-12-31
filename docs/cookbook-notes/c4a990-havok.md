# 0xc4a990 Objc4a990::ApplyToTrack

<!-- tags: wall/register-schedule -->

- Function: 0xc4a990 Objc4a990::ApplyToTrack
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 98/371 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the quaternion product and translation schedule.

## Spellings tried that did not help

Composed one transform per frame using packed quaternion and translation operations.

## Spelling that fixed it

Unsolved. Reusing the component products may shorten the packed quaternion calculation.
