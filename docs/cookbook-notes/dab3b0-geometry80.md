# 0xdab3b0 Objdab3b0::Functiondab3b0

<!-- tags: wall/register-schedule -->

- Function: 0xdab3b0 Objdab3b0::Functiondab3b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 587/771 (aligned_matching_bytes)
- Attempts: 6

## What differed

The character reference count and object type check use different temporary registers in both property paths.

## Spellings tried that did not help

Read the matrix by value, used a separate typed color wrapper and retained references across the script type checks.

## Spelling that fixed it

Unsolved. The reference wrapper may keep the underlying pointer separately while the type is queried.
