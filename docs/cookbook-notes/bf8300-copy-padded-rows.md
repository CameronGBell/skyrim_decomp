# 0xbf8300 CopyPaddedRows

<!-- tags: wall/register-schedule -->

- Function: 0xbf8300 CopyPaddedRows
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 185/228 aligned matching bytes before the fix
- Attempts: 4

## What differed
The row loop copies whole vectors, then selects the valid lanes of its last vector. The order of the padding setup and the aligned copies differed.

## Spellings tried that did not help
Using the shared vector type for the aligned copies and counting rows upward improved the result. Building the zero vector at the point of selection still left a difference.

## Spelling that fixed it
Keep the zero vector together with the mask before the row loop. Both values are constant for the entire copy. Use the shared vector assignment for aligned input and keep the separate unaligned path.
