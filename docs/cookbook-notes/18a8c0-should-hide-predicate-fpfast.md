# 0x18a8c0 ExtraAttachedArrows3D::Function18a8c0

<!-- tags: wall/control-flow, wall/inlining, wall/flag-fold, construct/float -->

- Function: 0x18a8c0 ExtraAttachedArrows3D::Function18a8c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 105/105 (aligned_matching_bytes)
- Attempts: 13

## What differed
Under the default floating-point mode the final float equality check emitted an extra parity branch and jump-threaded the null target pointer straight to the true return. Switching to `o2-fpfast` removed the parity branch, leaving only the null path threaded past the second null check (98 of 105 bytes).

## Spellings tried that did not help
- Direct flag mask and bitfield expressions: folded the shift-and-test into a memory test instead of a shift.
- Wrapping only the pointer lookup in an inline helper while leaving the hide predicate inline in the caller: the compiler still jump-threaded the null pointer straight to the true return.
- Splitting the null initialization across an if/else branch, nested ifs, or negated float comparison: kept the threaded null jump.

## Spelling that fixed it
Use `o2-fpfast` (`reconstruction/recipes/o2-fpfast.json`), a by-value bit-index helper (rule 16), and wrap the hide predicate itself in an inline helper taking the possibly null node pointer:

```cpp
static inline bool ShouldHide(ArrowFadeNode* a_node)
{
    return a_node && !TestBit(a_node->flags, 15) && g_fadeEnabled && a_node->alpha <= 0.0f;
}

ArrowFadeNode* node = target ? target->GetFadeNode() : nullptr;
if (ShouldHide(node)) {
    return false;
}
```
