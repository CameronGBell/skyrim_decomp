# 0x3e6b80 RaceHeadParts::Remove

<!-- tags: construct/loop, construct/destructor -->

- Function: 0x3e6b80 RaceHeadParts::Remove
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 180/237 (aligned_matching_bytes)
- Attempts: 7

## What differed

The destructor matched after alignment once the count reset moved into the storage check. The lookup still increments a separate offset.

## Spellings tried that did not help

Tried a cached count before and after initializing the sentinel, a wider index, a cached pointer and a while loop. Hoisting the pointer lost matching bytes.

## Spelling that fixed it

Unsolved. The best form initializes the sentinel first, then caches the count, with the entries accessed inside the loop. Compare with the search in 0x3e8140.
