# 0xabbf50 hkFreeList::AllocateFromBlock

<!-- tags: wall/register-schedule -->

- Function: 0xabbf50 hkFreeList::AllocateFromBlock
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 462/462 aligned matching bytes
- Attempts: 4

## What differed
The separate and combined storage paths both determine how many elements fit after alignment. The store to the block header moved depending on where the count was calculated.

## Spellings tried that did not help
Writing the element count separately in the allocation branches left differences even after the alignment calculation was corrected. The closest of those versions reached 446/462.

## Spelling that fixed it
Compute a local count on each path. Store it once after the paths join, before updating the free list.
