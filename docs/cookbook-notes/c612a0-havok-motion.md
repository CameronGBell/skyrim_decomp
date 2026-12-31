# 0xc612a0 Objc612a0::Functionc612a0

<!-- tags: wall/register-schedule -->

- Function: 0xc612a0 Objc612a0::Functionc612a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 856/856 (aligned_matching_bytes)
- Attempts: 4

## What differed

The integer allocation called a helper. With that corrected the vector cases installed their virtual table after array setup.

## Spellings tried that did not help

Unsigned type dispatch, direct scalar storage, separate integer constructor call and vectors derived from scalar storage.

## Spelling that fixed it

Use signed tags, inline both integer stores, specialize the scalar class and initialize the vector storage in its own class.
