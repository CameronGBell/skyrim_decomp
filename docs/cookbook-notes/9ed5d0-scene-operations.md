# 0x9ed5d0 Obj9ed5d0::~Obj9ed5d0

<!-- tags: abi/exception -->

- Function: 0x9ed5d0 Obj9ed5d0::~Obj9ed5d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 484/488 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in exception cleanup metadata and member access order.

## Spellings tried that did not help

Compared table member destruction and explicit entry unlinking against direct shared cleanup.

## Spelling that fixed it

Unsolved. The shared cleanup reads the pair before unlinking, and the original table may own a different scope.
