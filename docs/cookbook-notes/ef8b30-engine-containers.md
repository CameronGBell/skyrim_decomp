# 0xef8b30 Objef8b30::Interpolate

<!-- tags: wall/register-schedule -->

- Function: 0xef8b30 Objef8b30::Interpolate
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 242/388 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in weight calculation and final normalization.

## Spellings tried that did not help

Tried normalizing each field individually and assigning all four normalized components together.

## Spelling that fixed it

Unsolved. The compiler may reorder the dot terms and vectorize the last scale.
