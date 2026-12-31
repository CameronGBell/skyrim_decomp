# 0xbef390 Objbef390::Functionbef390

<!-- tags: wall/register-schedule -->

- Function: 0xbef390 Objbef390::Functionbef390
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 867/877 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only two bone field loads used the opposite base and index order at the same length.

## Spellings tried that did not help

Tried the shared counted pointers and array assignments, explicit chain construction and memberwise assignment on the pinned toolsets.

## Spelling that fixed it

Unsolved. The four short indices belong to a larger chain entry. The compiler chose equivalent addresses for its last two indices.
