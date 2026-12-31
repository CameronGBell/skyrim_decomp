# 0x208cc0 Obj208cc0::Function208cc0

<!-- tags: wall/register-schedule -->

- Function: 0x208cc0 Obj208cc0::Function208cc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 585/652 (aligned_matching_bytes)
- Attempts: 6

## What differed

The frame has different save slots and the two resource IDs use opposite locations.

## Spellings tried that did not help

Extended the merged paged queue with append, used the locked cursor and tried a queue destructor to publish the records.

## Spelling that fixed it

Unsolved. A different context lifetime may change exception cleanup and stack packing.
