# 0xac3a40 Objac3a40::Functionac3a40

<!-- tags: wall/register-schedule -->

- Function: 0xac3a40 Objac3a40::Functionac3a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 617/799 (aligned_matching_bytes)
- Attempts: 2

## What differed

The field appends aligned but register assignments for the base offset and zero constant changed around the parent lookup.

## Spellings tried that did not help

Tried a shared Havok allocator with a partial type node, byte flags and a do-while parent walk.

## Spelling that fixed it

Unsolved. The parser and allocation calls split several lifetimes across nested loops.
