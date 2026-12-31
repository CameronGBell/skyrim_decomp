# 0x13a070 Obj13a070::Function13a070

<!-- tags: wall/register-schedule -->

- Function: 0x13a070 Obj13a070::Function13a070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 50/63 (aligned_matching_bytes)
- Attempts: 5

## What differed

Loading the size first matches the length but swaps how the string and its size are kept.

## Spellings tried that did not help

Shared search callee, separate accessors for the repeated pointer, cached length before and after the data, standard string member.

## Spelling that fixed it

Unsolved. Whether the compiler knows the third parameter is unused.
