# 0x3af2b0 Function3af2b0

<!-- tags: construct/loop, construct/destructor, wall/control-flow -->

- Function: 0x3af2b0 Function3af2b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 213/213 aligned matching bytes in the local comparison
- Attempts: 3

## What differed

This is a case of cookbook rule 20. The draft calculated a trip count for a loop that deletes objects. The target walked to the end of the range. Both versions already saved the end before the loop.

## Spellings tried that did not help

- Loop over raw pointers and delete each pointed-to object directly.
- Move the same deletes into a range helper. Both drafts scored 96/213.

## Spelling that fixed it

Use the owning element from `bscore/OwningArray18d580.h`. Its destructor deletes the object. Call `OwningArray18d580<Element3afa10>::DestroyRange(items, items + list->size)` for a nonempty array, then clear the storage through `BSTArray::Clear`. The same cleanup passed locally on the first comparison for the eight-slot loop at 0x3af1c0.

Check ownership before applying this pattern. The two comparisons support this implementation here. They do not establish the original element type or a general rule for pointer loops.
