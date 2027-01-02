# 0xdabb30 Objdabb30::Functiondabb30

<!-- tags: wall/register-schedule -->

- Function: 0xdabb30 Objdabb30::Functiondabb30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 399/816 (aligned_matching_bytes)
- Attempts: 3

## What differed

At the first prefix the comparison length is fixed. With external text the compiler instead checks for a terminator. The state lifetimes also differ.

## Spellings tried that did not help

Tried a shared resource pointer, a paired export record and two separate lowercase prefix checks with counted substring temporaries.

## Spelling that fixed it

Unsolved. The compiler may know the length of one prefix. A fixed length memory comparison would need a guarantee that every substring is long enough.
