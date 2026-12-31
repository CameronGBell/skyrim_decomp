# 0xc6cf30 TagfileWriter_c6d670::WriteValue

<!-- tags: wall/register-schedule -->

- Function: 0xc6cf30 TagfileWriter_c6d670::WriteValue
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 632/632 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler addressed the object via its local storage instead of the returned reference and splitting out the operation left a separate call.

## Spellings tried that did not help

Inline string lookup, a byte mask, a local embedded object reference and an ordinary inline helper.

## Spelling that fixed it

Keep the reference in an inlined embedded object writer, pass the vector data through a local and use the promoted byte argument.
