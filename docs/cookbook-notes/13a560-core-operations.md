# 0x13a560 Obj13a560::Obj13a560

<!-- tags: abi/exception -->

- Function: 0x13a560 Obj13a560::Obj13a560
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 43/311 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in stream construction and the exception frame.

## Spellings tried that did not help

Compared an embedded string stream with an input output stream owning its string buffer.

## Spelling that fixed it

Unsolved. The original may construct the standard stream itself instead of an owning member.
