# 0xd854c0 Objd854c0::Functiond854c0

<!-- tags: abi/exception -->

- Function: 0xd854c0 Objd854c0::Functiond854c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 107/156 (aligned_matching_bytes)
- Attempts: 4

## What differed

Releasing explicitly also matches the frame with exceptions enabled. The stored base and offset are still exchanged for three accesses.

## Spellings tried that did not help

Compared direct access to trailing entries and a byte-offset accessor, destructor or explicit release, and skipping empty entries early.

## Spelling that fixed it

Unsolved. The index and the table pointer may be passed through a separate iterator.
