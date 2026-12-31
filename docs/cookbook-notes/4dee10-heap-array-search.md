# 0x4dee10 Function4dee10

<!-- tags: method/diagnostic -->

- Function: 0x4dee10 Function4dee10
- Label: GUESS(low) STANDIN
- Outcome: unsolved
- Cause: register-allocation
- Best score: 102/160 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best candidate has the expected length. The append sequence agrees, but the lookup assigns the index, count and missing-index value to different registers. Using the shared Find helper, reading the array from its owner at each use and returning a slot reference from the growth helper together yielded 102 of 160 aligned bytes. The last two changes were made together, so their effects are not isolated.

## Spellings tried that did not help

- Keeping a reference to the array and placing growth directly in the caller gave 98 of 160.
- The alternate array accessor introduced a running offset and scored 84 of 160.
- Separating the lookup into FindEntry gave 88 of 160. Combining the search and growth in AppendUnique gave 84 of 160.

## Spelling that fixed it

none
