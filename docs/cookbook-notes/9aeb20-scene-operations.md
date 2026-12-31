# 0x9aeb20 Obj9aeb20::Function9aeb20

<!-- tags: abi/exception -->

- Function: 0x9aeb20 Obj9aeb20::Function9aeb20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 287/566 (aligned_matching_bytes)
- Attempts: 4

## What differed

The callback map reaches the expected size but fails unwind validation. The counted registry has a shorter erase loop.

## Spellings tried that did not help

Compared the shared callback map with the counted registry map, an iterator temporary and a cached lookup result.

## Spelling that fixed it

Unsolved. The retained pointer and returned iterator may use different copy operations.
