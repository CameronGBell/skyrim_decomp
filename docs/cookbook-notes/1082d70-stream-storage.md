# 0x1082d70 bhkShape::SaveBinary

<!-- tags: wall/register-schedule -->

- Function: 0x1082d70 bhkShape::SaveBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 68/122 (aligned_matching_bytes)
- Attempts: 3

## What differed

The first byte swap reuses the value just stored. The settings and shape use opposite registers.

## Spellings tried that did not help

Compared direct material assignment, a copy of the word and a reference to the settings field.

## Spelling that fixed it

Unsolved. The original material and stored value may have distinct types.
