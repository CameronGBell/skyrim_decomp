# 0xdaefc0 GetPointNumbers_daefc0

<!-- tags: wall/register-schedule -->

- Function: 0xdaefc0 GetPointNumbers_daefc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 190/221 aligned matching bytes
- Attempts: 2

## What differed

Looking up coordinates on a generic script object gave the same register difference as the point method. The difference follows the object interface across both lookups.

## Spellings tried that did not help

GetPointValues followed by converting the second coordinate first came closest. Filling a local PointNumbers and copying it to the result reduced the score to 169/221.

## Spelling that fixed it

none
