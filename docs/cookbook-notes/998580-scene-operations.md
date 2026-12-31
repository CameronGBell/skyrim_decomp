# 0x998580 Obj998580::Function998580

<!-- tags: wall/register-schedule -->

- Function: 0x998580 Obj998580::Function998580
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 140/558 (aligned_matching_bytes)
- Attempts: 5

## What differed

Returning components keeps the result in registers, but register choices differ for the closest point and the dot products.

## Spellings tried that did not help

Compared returning a named point and returning its components, both floating point modes and alternative clamping of the projection.

## Spelling that fixed it

Unsolved. The distance calculation may use a shared point projection routine with different scalar lifetimes.
