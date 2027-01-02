# 0xfcc110 BSCurrent::Action::PlaneVsPoint

<!-- tags: construct/vector, wall/register-schedule, sibling/fo4 -->

- Function: 0xfcc110 BSCurrent::Action::PlaneVsPoint
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 348/348
- Attempts: 6 in the earlier note; the later session started from the sibling's structure

## What differed

The comparison flags and the copies of the direction's components were scheduled in another order.

## Spellings tried that did not help

- Vector operations with raw unaligned loads of the position, with integer setters for single components, or with a
  result built from its components.
- The side test written straight into the condition, without a named local, or as an early return.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:280) and use the
standard DirectXMath functions all the way, for the record comparisons as well. Two permutes put the result together.

```cpp
const XMVECTOR directionAndMask = XMVectorPermute(direction, inRange, XM_PERMUTE_0X, XM_PERMUTE_0Y, XM_PERMUTE_0Z, XM_PERMUTE_1Z);
a_result = XMVectorPermute(directionAndMask, strength, XM_PERMUTE_0X, XM_PERMUTE_0Y, XM_PERMUTE_1W, XM_PERMUTE_0W);
```
