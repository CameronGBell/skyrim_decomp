# 0xf920c0 Functionf920c0

<!-- tags: construct/float, wall/control-flow -->

- Function: 0xf920c0 Functionf920c0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: float-codegen
- Best score: 26 of 26 bytes (inverted branch polarity) before the fix
- Attempts: 3

## What differed

This step-selection helper compares a `float` parameter against `1.0f` and copies either the low key value or the high key value into an output pointer (the same pattern appears in `0xf92750`, `0xf92dc0`, and `0xf93be0`). Under `/fp:precise`, `if (a_t >= 1.0f)` matched the 26-byte size with inverted branch polarity, while `if (a_t < 1.0f)` grew to 30 bytes because NaN handling required an extra parity check.

## Spellings tried that did not help

- `if (a_t >= 1.0f) { *a_out = a_hi->val4; } else { *a_out = a_lo->val4; }`: 26 of 26 bytes, inverted branch direction.
- `if (a_t < 1.0f) { *a_out = a_lo->val4; } else { *a_out = a_hi->val4; }`: 30 of 26 bytes (extra NaN check).

## Spelling that fixed it

Negating the ordered comparison (`if (!(a_t >= 1.0f))`) preserves the exact NaN-takes-low semantics without a separate parity branch while flipping the branch polarity so the low path falls through and the high path is the branch target, matching all 26 bytes (and similarly matching `0xf92750`, `0xf92dc0`, and `0xf93be0`).

```cpp
void Functionf920c0(float a_t, const Keyf920c0* a_lo, const Keyf920c0* a_hi, std::uint8_t* a_out)
{
    if (!(a_t >= 1.0f))
    {
        *a_out = a_lo->val4;
    }
    else
    {
        *a_out = a_hi->val4;
    }
}
```
