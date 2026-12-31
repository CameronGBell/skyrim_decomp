# 0xcb1a70 Objcb1a70::Functioncb1a70

<!-- tags: wall/register-schedule -->

- Function: 0xcb1a70 Objcb1a70::Functioncb1a70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 457/964 (aligned_matching_bytes)
- Attempts: 11

## What differed

The temporary input arrays are loaded after fitting. With independent views the compiler preserves extra copies of the input fields.

## Spellings tried that did not help

Tried shared spline points and owning arrays, separate point construction, looped and direct coordinates, cached buffers and array views.

## Spelling that fixed it

Unsolved. Taking the address of the inputs for the fit affects propagation of the sizes and capacities into the destructors.
