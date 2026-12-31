# 0x582ce0 Obj582ce0::Function582ce0

<!-- tags: construct/loop -->

- Function: 0x582ce0 Obj582ce0::Function582ce0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 664/747 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the string move keeps extra initialization and clearing of both strings. The rest of the loops and cleanup align.

## Spellings tried that did not help

Tried a shared owning array and item list, the assignment wrapper, extern string assignment, move insertion and explicit temporaries.

## Spelling that fixed it

Unsolved. MSVC sees both the vector element and the moved source escape through the string assignment or growth calls.
