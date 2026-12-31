# 0xbf1b80 BlendTransforms

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0xbf1b80 BlendTransforms
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 479/488 aligned matching bytes
- Attempts: 7

## What differed
The loop blends two transform arrays and normalizes each output rotation. The remaining differences involve the order of array traversal operations.

## Spellings tried that did not help
Using the shared transform layout with indexed traversal and a separate inverse-length helper came closest. Further changes to the loop did not improve the comparison.

## Spelling that fixed it
none
