# 0x112ee80 AppendBuffer

<!-- tags: construct/allocation, wall/register-schedule -->

- Function: 0x112ee80 AppendBuffer
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 503/503 aligned matching bytes
- Attempts: 2

## What differed
A reverse buffer uses temporary storage for an encoded block. Rounding the allocation request and looking up the allocator occurred in a different order.

## Spellings tried that did not help
Rounding the size before looking up the allocator reached 497/503.

## Spelling that fixed it
Get the current allocator before rounding the requested size. Allocate from it and use the current allocator again when the encoding and copy finish.
