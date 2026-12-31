# 0x8cef80 BSTArray3287b0<Record8cef80,BSTArrayHeapAllocator>::Add

<!-- tags: wall/register-schedule, wall/layout -->

- Function: 0x8cef80 BSTArray3287b0<Record8cef80,BSTArrayHeapAllocator>::Add
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 115/115 bytes on the local compare
- Attempts: 2

## What differed
The element occupies twelve bytes. The array grew correctly, but the element copy computed a separate destination address before copying its three fields. The result was one byte too long.

## Spellings tried that did not help
I instantiated the shared BSTArray3287b0 template with a record whose copy constructor initialized three unsigned 32-bit fields separately. That left 92 of 115 bytes aligned.

## Spelling that fixed it
The matched point append at 0x4c0500 uses a copy constructor with three float members. Changing the three member types to float while keeping the same constructor and array template gave the indexed stores and passed the comparison. The original element type remains unknown.
