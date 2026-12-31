# 0x13996d0 Obj13996d0::Function13996d0

<!-- tags: wall/register-schedule -->

- Function: 0x13996d0 Obj13996d0::Function13996d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 144/295 (aligned_matching_bytes)
- Attempts: 3

## What differed

Range selection improved with separate end calculations. The removal still addresses fields from the enclosing object.

## Spellings tried that did not help

Compared direct iteration and find_if with distinct range ends for local and external storage and a typed destruction helper.

## Spelling that fixed it

Unsolved. The original storage may delegate movement and destruction to a separate dynamic array class.
