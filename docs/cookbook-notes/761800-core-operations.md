# 0x761800 Obj761800::Add

<!-- tags: wall/register-schedule -->

- Function: 0x761800 Obj761800::Add
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 308/481 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the saved registers and rank calculation.

## Spellings tried that did not help

Tested both orders of the bounds in std::min and the shared range loop.

## Spelling that fixed it

Unsolved. The clamp operation changes the registers available to the unique search.
