# 0xaef490 Functionaef490

<!-- tags: method/diagnostic -->

- Function: 0xaef490 Functionaef490
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 66/66 (aligned_matching_bytes)
- Attempts: 4

## What differed

The initial draft kept the node lookup result as a wide integer until the array access. The difference was in the conversion to a signed index and the calculation of the element address.

## Spellings tried that did not help

Keeping the full lookup result and narrowing it inside the array subscript left a size difference. Disabling exception handling did not close it. Switching to the newer compiler widened the gap.

## Spelling that fixed it

Narrow the result to an `int` when declaring the index and add that index to the element pointer. Both changes were made together, so the effect of each alone is unknown.
