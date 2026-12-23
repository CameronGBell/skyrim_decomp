// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1429b0 Owner1429b0::Function1429b0
// Adapted bodies: none.
// CI hash: 0x1429b0 ?Function1429b0@Owner1429b0@@SAXAEAVType1429b0@@0@Z
#include "Owner1429b0_1429b0.h"

// guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
void Owner1429b0::Function1429b0(Type1429b0& a_first, Type1429b0& a_second)
{
    Type1429b0 temp(a_first);
    a_first = a_second;
    a_second = temp;
}
