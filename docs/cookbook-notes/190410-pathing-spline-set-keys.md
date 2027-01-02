# 0x190410 BSPathingSpline::SetKeys

<!-- tags: construct/float, wall/register-schedule, sibling/fo4 -->

- Function: 0x190410 BSPathingSpline::SetKeys
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 603/603
- Attempts: 6 forms in the earlier give-up record; the later session started from the sibling's structure

## What differed

Earlier drafts loaded the factor of two again where the function keeps it, and did the component steps in another order.

## Spellings tried that did not help

- Coefficients built in place with point operators.
- The factor of two in a local, read before or after the first coefficient, or passed by value into an inline step.
- The first coefficient as a doubled point.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_c_o2.cpp:840): one statement
for each key, every one with its weight, also where the weight is one. The unit needs the fast floating-point recipe.

```cpp
c3 = a_start * kCubicWeights.start;
c3 += a_end * kCubicWeights.end;
c3 += a_startTangent * kCubicWeights.startTangent;
c3 += a_endTangent * kCubicWeights.endTangent;
```
