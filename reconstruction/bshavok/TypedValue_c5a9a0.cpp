// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5a9a0 TypedValue::operator==
// CI hash: 0xc5a9a0 ??8TypedValue@@QEBA_NAEBU0@@Z
// Adapted bodies: none
#include "TypedValue_c5a9a0.h"

// Compares the handles of both values.
bool TypedValue::operator==(const TypedValue& a_other) const
{
    DataHandle first;
    DataHandle second;
    GetHandle(first);
    a_other.GetHandle(second);
    return first.low == second.low && first.high == second.high;
}
