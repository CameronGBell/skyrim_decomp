# 0x11863d0 Obj11863d0::Function11863d0

<!-- tags: abi/exception -->

- Function: 0x11863d0 Obj11863d0::Function11863d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 348/604 (aligned_matching_bytes)
- Attempts: 4

## What differed

The explicit null cleanup improves the frame. The path copy call and final release order differ.

## Spellings tried that did not help

Tried shared image read helpers, nested and early cleanup, a separate path copy and two stack protection recipes.

## Spelling that fixed it

Unsolved. The reader may have used a direct string copy helper and separate image ownership scopes.
