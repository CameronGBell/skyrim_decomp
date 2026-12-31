// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (Fallout 3 sibling decompilation and pinned image listing).
// Code origin: adapted from the sibling conversion, with bounded shifts and a rounding adjustment.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaabde0 FloatFloorToInt
// Adapted bodies: FloatFloorToInt from momusdigital/f3_decomp@f5bac1b5 (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/types/hkmathtypes.cpp:57
// convert, f, i, u, fracMask, exp, lshift, rshift, sign, nexp, y, value: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// roundDown: GUESS(low)
#include "FreeFunction_aabde0.h"

// Convert with a downward rounding adjustment. As in FloatToInt, the mask shift
// relies on target behavior for negative counts below unit magnitude, undefined in standard C++.
int FloatFloorToInt(float value)
{
    union
    {
        float f;
        int i;
        unsigned u;
    } convert;
    convert.f = value;
    int fracMask = 0xff800000;
    unsigned int exp = convert.u & 0x7f800000;
    exp >>= 23;
    exp -= 127;
    int lshift = int(exp) - 23;
    int rshift = 23 - int(exp);
    int sign = (lshift - 1) >> 31;
    lshift &= ~sign;
    rshift &= sign;
    rshift = (rshift | -(rshift > 31)) & 31;
    lshift = (lshift | -(lshift > 31)) & 31;
    int nexp = convert.i & 0x7fffffff;
    nexp = (nexp - 1) >> 31;
    convert.i &= ~nexp;
    fracMask >>= (23 & sign) - rshift;
    fracMask |= ~sign;
    sign = convert.i >> 31;
    int roundDown = ((convert.i & ~fracMask) - 1) & (fracMask + 1);
    roundDown = ~((roundDown | (rshift - 1)) >> 31);
    convert.i &= 0x7fffff;
    convert.i |= 0x800000;
    convert.i &= fracMask;
    int y = convert.i;
    convert.i = (convert.i << 1) - 1;
    convert.i |= sign;
    convert.i -= y;
    convert.i += 1;
    convert.i &= ~(int(exp) >> 31);
    convert.i >>= rshift;
    convert.u <<= lshift;
    return convert.i - (roundDown & sign & 1);
}
