# 0x1084fb0 NiTLargeArray::SetSize

<!-- tags: wall/register-schedule, construct/allocation -->

- Function: 0x1084fb0 NiTLargeArray::SetSize
- Label: none
- Outcome: unsolved
- Cause: instruction-order
- Best score: 427/433 aligned matching bytes
- Attempts: 6

## What differed
While copying the retained range of a strip array, the smart pointer assignment read the source again after incrementing the reference count.

## Spellings tried that did not help
Assigning the source pointer through get() avoided the extra read. Naming the source element before the destination brought the copy closer, but the two pointer loads remained in the opposite order.

## Spelling that fixed it
none
