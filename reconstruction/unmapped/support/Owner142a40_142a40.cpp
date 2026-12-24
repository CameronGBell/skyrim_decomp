// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1429b0 (unmapped/support/Owner1429b0_1429b0): source copied, names replaced by placeholders.
// 0x142a40 Owner142a40::Function142a40
// Adapted bodies: none.
// CI hash: 0x142a40 ?Function142a40@Owner142a40@@SAXAEAVType142a40@@0@Z
#include "Owner142a40_142a40.h"

// guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
void Owner142a40::Function142a40(Type142a40& a_first, Type142a40& a_second)
{
    Type142a40 temp(a_first);
    a_first = a_second;
    a_second = temp;
}
