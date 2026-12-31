// Source exposure: mixed (the pinned image listing; the class in skyrim/interface/CreationInfo.h, labelled there; the unit 0x1429b0, unmapped/support/Owner1429b0_1429b0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1429b0 (unmapped/support/Owner1429b0_1429b0): source copied, names replaced by placeholders.
// 0x142a40 Owner142a40::Function142a40
// Adapted bodies: Owner142a40::Function142a40, from unit 0x1429b0 (unmapped/support/Owner1429b0_1429b0).
// CI hash: 0x142a40 ?Function142a40@Owner142a40@@SAXAEAVCreationInfo@@0@Z
#include "Owner142a40_142a40.h"

// guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
void Owner142a40::Function142a40(CreationInfo& a_first, CreationInfo& a_second)
{
    CreationInfo temp(a_first);
    a_first = a_second;
    a_second = temp;
}
