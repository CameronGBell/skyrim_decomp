# 0xb39dc0 Objb39dc0::Functionb39dc0

<!-- tags: wall/register-schedule -->

- Function: 0xb39dc0 Objb39dc0::Functionb39dc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 354/838 (aligned_matching_bytes)
- Attempts: 7

## What differed

The unrolled additions align locally. The output array fields reload across the comparison and the append instead of staying live.

## Spellings tried that did not help

Tried a shared array append, returning or filling a comparison flag, count and index loops and explicit array cleanup on both toolsets.

## Spelling that fixed it

Unsolved. The output pointer argument and the placement copy affect what MSVC can keep in registers.
