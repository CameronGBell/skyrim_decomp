# 0x1b35b0 Obj1b35b0::Function1b35b0

<!-- tags: wall/inlining -->

- Function: 0x1b35b0 Obj1b35b0::Function1b35b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 164/186 (aligned_matching_bytes)
- Attempts: 2

## What differed

The allocator destructor loses its final table reset and the new reference is written once.

## Spellings tried that did not help

Filtered by base form before appending with the shared scrap array and tried a separate visitor taking a temporary smart pointer.

## Spelling that fixed it

Unsolved. The compiler may eliminate the table reset when the temporary cannot escape the insertion call.
