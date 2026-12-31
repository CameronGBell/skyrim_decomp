# 0x11853b0 Obj11853b0::Resize

<!-- tags: wall/register-schedule -->

- Function: 0x11853b0 Obj11853b0::Resize
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 277/319 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the map position and page address expressions.

## Spellings tried that did not help

Moved the page map into the segment and reloaded page size at commit.

## Spelling that fixed it

Unsolved. The order of the index and bitmap calculations affects register reuse.
