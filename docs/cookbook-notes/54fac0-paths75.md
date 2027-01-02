# 0x54fac0 Obj54fac0::Function54fac0

<!-- tags: wall/register-schedule -->

- Function: 0x54fac0 Obj54fac0::Function54fac0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 203/869 (aligned_matching_bytes)
- Attempts: 3

## What differed

The handle checks use extra loads, and the session search assigns saved registers differently from the first lookup.

## Spellings tried that did not help

Compared typed by-value handles, session references, scoped paired lookups and a retained iterator element.

## Spelling that fixed it

Unsolved. The shared reference count is volatile, and the original session pointer and action event may have different ownership wrappers.
