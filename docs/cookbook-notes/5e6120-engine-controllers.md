# 0x5e6120 Obj5e6120::Function5e6120

<!-- tags: wall/register-schedule -->

- Function: 0x5e6120 Obj5e6120::Function5e6120
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 483/700 (aligned_matching_bytes)
- Attempts: 5

## What differed

The optional link had an earlier exit and changed the prologue. The best total size was two bytes short.

## Spellings tried that did not help

Both FP modes with shared Havok motion, direct and inline body lookup, per-component and aggregate velocity setup.

## Spelling that fixed it

Unsolved. The compiler separated the link and body lifetimes and delayed saving the body register.
