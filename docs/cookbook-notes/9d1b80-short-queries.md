# 0x9d1b80 Obj9d1b80::Function9d1b80

<!-- tags: wall/register-schedule -->

- Function: 0x9d1b80 Obj9d1b80::Function9d1b80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 131/153 (aligned_matching_bytes)
- Attempts: 6

## What differed

131/153. The test for successful reading remains after decoding the index.

## Spellings tried that did not help

Separated reading the index and returning the status, tried conditional ID initialization and output through a reference.

## Spelling that fixed it

Unsolved. An inlined read helper needs to keep the boolean alive independently from the status.
