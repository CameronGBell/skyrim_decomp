# 0x999780 Obj999780::SelectTarget

<!-- tags: wall/inlining -->

- Function: 0x999780 Obj999780::SelectTarget
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 177/520 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in the reverse scan and fallback branches.

## Spellings tried that did not help

Used a value handle, reverse flag scan and cell-based fallback with the shared reference lookup.

## Spelling that fixed it

Unsolved. Handle copies may be inlined in a different order.
