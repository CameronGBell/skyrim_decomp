# 0x7bf9e0 Obj7bf9e0::Function7bf9e0

<!-- tags: wall/register-schedule -->

- Function: 0x7bf9e0 Obj7bf9e0::Function7bf9e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 459/592 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size agrees but the second and third pinned references use different stack slots, with the index and second reference registers exchanged.

## Spellings tried that did not help

Used typed handle pins and a tail-swap deletion helper, then classified the surviving kinds with a switch.

## Spelling that fixed it

Unsolved. The lifetime of a held reference may span a different part of the pruning loop.
