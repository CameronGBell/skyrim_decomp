# 0xc99170 FindContact

<!-- tags: wall/layout, construct/loop -->

- Function: 0xc99170 FindContact
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 424/424 aligned matching bytes
- Attempts: 7

## What differed
The contact records and their vertex IDs share a variable-length buffer. The address of the first vertex ID therefore depends on the number of active points.

## Spellings tried that did not help
Earlier versions of the packed vertex lookup still differed in their address calculations. The best of those reached 297/424.

## Spelling that fixed it
Locate the vertex pool after the active point records using the point count and sizeof(Point). Decode each key as a byte offset into that pool and copy one ID with std::memcpy, which requires no alignment assumption. Swap the matching point with the first only when their indices differ.
