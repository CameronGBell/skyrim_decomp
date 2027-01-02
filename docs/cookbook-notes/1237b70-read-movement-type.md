# 0x1237b70 ReadMovementType

<!-- tags: construct/loop, construct/serialization, sibling/fo4 -->

- Function: 0x1237b70 ReadMovementType
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 169/169
- Attempts: 3 forms in the earlier give-up record; the later session started from the sibling's structure

## What differed

The earlier draft kept one register fewer. It took the loops over the speed table to be the open question.

## Spellings tried that did not help

- An indexed double loop, range-based loops and a helper template for the table, each without the split below.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:795). Two small
inlined helpers read the two groups of values, one for the maximum speeds and one for the three speeds after them. Plain
indexed loops fit inside the first.

```cpp
a_stream.ReadString(a_type.typeName);
ReadMaxSpeeds(a_type.defaultData, a_stream);
ReadMovementSpeeds(a_type.speeds, a_stream);
```
