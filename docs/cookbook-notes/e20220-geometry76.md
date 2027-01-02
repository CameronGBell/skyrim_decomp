# 0xe20220 Obje20220::Functione20220

<!-- tags: wall/register-schedule -->

- Function: 0xe20220 Obje20220::Functione20220
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 127/1200 (aligned_matching_bytes)
- Attempts: 5

## What differed

The path count and page start are reloaded across calls. Keeping the bounds local increased the frame.

## Spellings tried that did not help

Tried a paged cursor, the shared path reader, a floating point scale and separate quadratic extrema for both coordinates.

## Spelling that fixed it

Unsolved. The reader constructor and edge access may share less of the cursor than our external declarations suggest.
