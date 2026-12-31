// Source exposure: mixed (the pinned image listing; a sibling symbol map; through the included header: names and declarations from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:151 resembles String_cfd780::Append (found after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcfd780 String_cfd780::operator+
// CI hash: 0xcfd780 ??HString_cfd780@@QEBA?AV0@AEBV0@@Z
// result: GUESS(low)
// Adapted bodies: none
#include "String_cfd780.h"

// A new string with this text and the other one after it.
String_cfd780 String_cfd780::operator+(const String_cfd780& a_text) const
{
    String_cfd780 result(*this);
    result.Append(a_text);
    return result;
}
