# 0xbf2f80 Objbf2f80::Functionbf2f80

<!-- tags: wall/register-schedule -->

- Function: 0xbf2f80 Objbf2f80::Functionbf2f80
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 904/904 (aligned_matching_bytes)
- Attempts: 5

## What differed

A stack frame base and spills moved the name and callback. Then the initial count comparison used the opposite operand order.

## Spellings tried that did not help

Tried a for loop, ordinary char buffers, caching the track name before the match flag, both compilers and reversed count operands.

## Spelling that fixed it

Use aligned error buffers, advance only after a successful scan and compare the output size on the left.
