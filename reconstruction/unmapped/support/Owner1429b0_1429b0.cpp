// Source exposure: mixed (the pinned image listing; the class in skyrim/interface/CreationInfo.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1429b0 Owner1429b0::Function1429b0
// Adapted bodies: none.
// CI hash: 0x1429b0 ?Function1429b0@Owner1429b0@@SAXAEAVCreationInfo@@0@Z
#include "Owner1429b0_1429b0.h"

// guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
void Owner1429b0::Function1429b0(CreationInfo& a_first, CreationInfo& a_second)
{
    CreationInfo temp(a_first);
    a_first = a_second;
    a_second = temp;
}
