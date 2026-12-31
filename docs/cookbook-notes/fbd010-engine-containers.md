# 0xfbd010 Objfbd010::FindNormal

<!-- tags: abi/exception -->

- Function: 0xfbd010 Objfbd010::FindNormal
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 166/365 (aligned_matching_bytes)
- Attempts: 3

## What differed

The normal computation uses different temporary registers and the unwind information differs.

## Spellings tried that did not help

Compared vector operators and direct component arithmetic with a zero projection fast path.

## Spelling that fixed it

Unsolved. The order of evaluating the displacement components changes which registers need saving.
