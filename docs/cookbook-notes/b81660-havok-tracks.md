# 0xb81660 Objb81660::Functionb81660

<!-- tags: wall/register-schedule -->

- Function: 0xb81660 Objb81660::Functionb81660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 102/705 (aligned_matching_bytes)
- Attempts: 6

## What differed

The last element moved in three separate stores. The stack frame was shorter and saved fewer registers before the search.

## Spellings tried that did not help

Tried shared array removal, cached input and search bounds, explicit word copies and wide match indices.

## Spelling that fixed it

Unsolved. The short word loop expanded, freeing registers that held the incoming and result cursors.
