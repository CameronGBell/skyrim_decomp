# 0x58a840 Obj58a840::Function58a840

<!-- tags: wall/register-schedule -->

- Function: 0x58a840 Obj58a840::Function58a840
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 269/627 (aligned_matching_bytes)
- Attempts: 4

## What differed

The single-character path calls the library growth routine instead of expanding it.

## Spellings tried that did not help

Used the shared content ID by value with the external string operations. Tried push_back, append and a separate decimal temporary.

## Spelling that fixed it

Unsolved. The compiler may need a smaller surrounding caller to inline the growth path.
