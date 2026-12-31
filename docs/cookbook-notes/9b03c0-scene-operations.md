# 0x9b03c0 Obj9b03c0::Function9b03c0

<!-- tags: abi/exception -->

- Function: 0x9b03c0 Obj9b03c0::Function9b03c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 479/564 (aligned_matching_bytes)
- Attempts: 5

## What differed

The two loops reach the expected size but the first iterator search assigns different registers and unwind validation fails.

## Spellings tried that did not help

Compared nested scatter table loops, short circuit entry reads, both EH options, and a separate group writer.

## Spelling that fixed it

Unsolved. The caller may use an inlined visitor specialized for pointer entries.
