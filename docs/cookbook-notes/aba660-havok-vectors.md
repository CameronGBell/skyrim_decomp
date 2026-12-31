# 0xaba660 Objaba660::Functionaba660

<!-- tags: abi/exception -->

- Function: 0xaba660 Objaba660::Functionaba660
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 640/640 (aligned_matching_bytes)
- Attempts: 5

## What differed

Equal size, but branch destinations and unwind coverage differed. The alignment report stopped at the switch.

## Spellings tried that did not help

Used whole substring copies, conditional lookahead, and a shared failure check for parsed and numeric arguments.

## Spelling that fixed it

Copy the span endpoints individually. Validate names after the optional prefix and check parse failure only in the recursive arm.
