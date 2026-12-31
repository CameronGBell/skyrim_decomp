# 0x760b50 PlayerCharacter::UpdateActor3DPosition

<!-- tags: method/diagnostic -->

- Function: 0x760b50 PlayerCharacter::UpdateActor3DPosition
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: register-allocation
- Best score: 667/667 (aligned_matching_bytes)
- Attempts: 10

## What differed

The game keeps the elements of the rotation matrix in registers across the calls of the matrix product. A product that is only declared may change any object in memory, as far as the compiler knows.

## Spellings tried that did not help

- The product as a plain declaration.
- The sine and cosine helper with two outputs by reference: it leaves an extra register copy. A helper that returns the vector does not.
- `_mm_load_ss` for the argument of that helper; `_mm_set_ss` gives the register order of the game.

## Spelling that fixed it

Give the compiler the body of the product. It is too large to be inlined, so the call stays, but the compiler now sees that it only reads its operands:

```cpp
inline NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    // the nine sums of products
    return result;
}
```

`__declspec(noalias)` on the declaration gives the same result, but the attribute needs a reason that the source cannot show. The visible body needs none.
