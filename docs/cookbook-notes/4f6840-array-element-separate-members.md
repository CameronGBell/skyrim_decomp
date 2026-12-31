# 0x4f6840 Function4f6840

<!-- tags: wall/layout, construct/constructor -->

- Function: 0x4f6840 Function4f6840
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: every callee and every branch right, only the element copy different
- Attempts: 3

## What differed
The function appends a copy of an 0x50-byte element to an engine array. The element has four 32-bit values, a pathing
location with its own copy constructor, and three more 32-bit values. With the plain values declared as arrays
(`unk00[4]`, `unk40[3]`), the implicit copy constructor moved each run in one or two wide steps. The original copies
them one 32-bit value at a time.

## Spellings tried that did not help
- Declaring the trailing padding as a member: it is then copied too, which the original does not do.
- Calling the shared array's `Add` from a free function: it does not get inlined the same way there.

## Spelling that fixed it
Declare each value as a member of its own and leave the padding out. The implicit copy constructor copies an array
member as a block, but separate members one by one, so the copy says which of the two the class has:

```cpp
struct Record_4f6840
{
    std::uint32_t     unk00, unk04, unk08, unk0C;  // not unk00[4]
    BSPathingLocation location;
    std::uint32_t     unk40, unk44, unk48;         // the last four bytes are padding
};
```
