# 0x11647c0 Function11647c0

<!-- tags: construct/vector, wall/inlining, wall/register-schedule -->

- Function: 0x11647c0 Function11647c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 335/335 bytes; native local comparator PASS
- Attempts: 1

## What differed

Packed vector math from the Havok library, built with compiler 19.00.23918. The right operations were there from the first draft, but the
registers and the order were wrong almost everywhere: 23 percent of the instructions stood at the right place.

## Spellings tried that did not help

- Changing the order of statements and of operands between plain `__m128` locals: the output hardly moves.
- Vector objects with setter helpers, where the cross product setter calls a second inline helper that returns the value: 29 percent.
- Fast floating point flags: no change here.

## Spelling that fixed it

Keep the values between the steps in vector objects, and let the difference and cross product setters write the whole expression into the
member itself, without another helper inside. Only the last step, three dot products at once, may use plain locals and a transpose helper:

```cpp
static inline void SetCross(hkVector4& a_out, const hkVector4& a_first, const hkVector4& a_second)
{
    a_out.quad = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a_first.quad, a_first.quad, 0xC9), _mm_shuffle_ps(a_second.quad, a_second.quad, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(a_first.quad, a_first.quad, 0xD2), _mm_shuffle_ps(a_second.quad, a_second.quad, 0xC9)));
}
```

The number of inline levels counts, not only the operations. When a draft has the right instructions in the wrong registers, try the helper
boundaries before the operand order.

The attempts above count official compares only; the spellings were scored with a separate local script.
