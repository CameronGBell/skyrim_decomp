# 0xaeee10 Objaeee10::Interpolate

<!-- tags: wall/register-schedule -->

- Function: 0xaeee10 Objaeee10::Interpolate
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 110/354 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the sign test and rotation normalization.

## Spellings tried that did not help

Blended translation and scale with a sign corrected quaternion and a refined reciprocal square root.

## Spelling that fixed it

Unsolved. The compiler may eliminate scalar temporaries and reuse the squared length.
