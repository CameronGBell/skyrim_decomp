# 0x7da610 Obj7da610::Function7da610

<!-- tags: abi/exception -->

- Function: 0x7da610 Obj7da610::Function7da610
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 544/756 (aligned_matching_bytes)
- Attempts: 4

## What differed

544/756 best. The first pair form gets the right length but places local objects differently and changes unwind data.

## Spellings tried that did not help

Tried aggregate pairs, constructed pairs, a contained array, and early widening of the two values.

## Spelling that fixed it

Unsolved. Temporary lifetimes and storage alignment may change the frame size.
