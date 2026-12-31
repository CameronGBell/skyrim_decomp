# 0xbf2340 ApplyLockedTranslations

<!-- tags: wall/register-schedule -->

- Function: 0xbf2340 ApplyLockedTranslations
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 257/257
- Attempts: 16

## What differed

Broadcasting the scalar before the dot product aligns the rotation. Only the base and index of the bone lock test are exchanged.

## Spellings tried that did not help

Cached bone count, varied projection and cross product order, broadcast the quaternion scalar first and tested named indices and bone pointers.

## Spelling that fixed it

The rotation, with the translation added at its end, is a file-local `static inline` helper that takes its three `__m128`
parameters by value. With const references the registers differ. The dot product takes the vector as its first factor.
The loop counts with a 64-bit index and walks the reference pose and the output pose as pointers beside it.
