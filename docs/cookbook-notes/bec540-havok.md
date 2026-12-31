# 0xbec540 Objbec540::ReadFlag

<!-- tags: construct/loop -->

- Function: 0xbec540 Objbec540::ReadFlag
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 226/364 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the loop for finding a matching entry.

## Spellings tried that did not help

Tried a guarded index assignment and a conditional expression with the lookup key cached.

## Spelling that fixed it

Unsolved. The compiler may use an advancing cursor instead of scaling each index.
