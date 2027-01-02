# 0xd6c480 Objd6c480::Functiond6c480

<!-- tags: wall/register-schedule -->

- Function: 0xd6c480 Objd6c480::Functiond6c480
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 123/182 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler saves a register only on the formatting path and keeps the environment in a different register.

## Spellings tried that did not help

Modeled the logger as a base reference and moved conversion to the complete array with the result held by its second base.

## Spelling that fixed it

Unsolved. An inlined conversion may use a separate buffer or string subobject.
