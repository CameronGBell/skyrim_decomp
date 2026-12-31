# 0x2bfe20 TESObjectCELL::Function2bfe20

<!-- tags: wall/register-schedule -->

- Function: 0x2bfe20 TESObjectCELL::Function2bfe20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 461/935 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first insertion aligns in outline. The outer link traversal keeps an index and the resolved pointers occupy different stack slots.

## Spellings tried that did not help

Tried unsigned and pointer-width indices, references to individual links, flag predicates and an indexed handle accessor.

## Spelling that fixed it

Unsolved. Index width and link aliasing may limit reuse of a handle address across the two loops.
