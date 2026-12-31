# 0xbf6b30 Matrixbf6c30::IsValid

<!-- tags: construct/vector, wall/register-schedule -->

- Function: 0xbf6b30 Matrixbf6c30::IsValid
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 222/246 aligned matching bytes before the fix
- Attempts: 5

## What differed
After checking all vectors, the matrix checks the unused lanes of each last vector against zero. The order of the values used for the tolerance check differed.

## Spellings tried that did not help
Testing the absolute differences directly in the column loop still left the values in different registers.

## Spelling that fixed it
Pass the two vectors and the tolerance to an inline comparison helper. Keep the choice of the lanes to clear separate from the test of which lanes must be within tolerance. Here all four lanes must pass, including those kept from the original vector.
