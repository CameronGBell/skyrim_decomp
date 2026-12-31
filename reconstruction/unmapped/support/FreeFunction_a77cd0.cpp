// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xa77cd0 ItemGroup_a77cd0::~ItemGroup_a77cd0
// Adapted bodies: none
#include "FreeFunction_a77cd0.h"

// Deletes the items; the array and the two names of the group are released after that.
ItemGroup_a77cd0::~ItemGroup_a77cd0()
{
    for (std::uint32_t index = 0; index < items.QSize(); ++index) {
        DeleteItem_a77cd0(items[index]);
    }
}
