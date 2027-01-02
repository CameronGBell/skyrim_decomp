# 0x3fecb0 HavokError::disableReport

<!-- tags: wall/inlining, construct/constructor, sibling/fo4 -->

- Function: 0x3fecb0 HavokError::disableReport
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: inlining
- Best score: 226/226
- Attempts: 3 in the earlier note; the later session started from the sibling's structure

## What differed

The size update after construction used different branches and registers.

## Spellings tried that did not help

- The shared array append (`pushBack`) with an aggregate entry, and the merged `pushBackCopy`.
- Constructing the entry in place without an `operator new` of its own in the entry type.
- Two compiler versions.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:294) for the steps
of the function. Its entry holds a number and is appended with `pushBack`. Here the entry holds a copy of the name, the
array constructs a copy of the entry in its free place, and its size goes up after that. The entry type has its own
placement `operator new`.

```cpp
hkArray<T>::copyConstruct(a_array._data + a_array._size, 1, &a_element);
++a_array._size;
```
