# 0x5500c0 Obj5500c0::Function5500c0

<!-- tags: wall/inlining -->

- Function: 0x5500c0 Obj5500c0::Function5500c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 315/528 (aligned_matching_bytes)
- Attempts: 6

## What differed

Loop iterators and saved arguments compete for different nonvolatile registers.

## Spellings tried that did not help

Shared read guards, array iterators, named handle value and a separate collection helper.

## Spelling that fixed it

Unsolved. Inlined reference management around the nested read guard.
