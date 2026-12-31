# 0xd6b8e0 Objd6b8e0::Compare

<!-- tags: construct/loop -->

- Function: 0xd6b8e0 Objd6b8e0::Compare
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 229/367 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in temporary destruction and the loop state.

## Spellings tried that did not help

Tried reassigned parameters and local defaulted input pointers in the property comparison loop.

## Spelling that fixed it

Unsolved. The input pointers remain live across both lookups and temporary cleanup.
