// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x4f6d70 Owner4f6d70::Owner4f6d70
// CI hash: 0x4f6d70 ??0Owner4f6d70@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "Owner4f6d70_4f6d70.h"

// Copies the base part through the base's copy constructor, then copies the added fields.
Owner4f6d70::Owner4f6d70(const Owner4f6d70& a_other) :
    RequestBase4f5290(a_other),
    state(a_other.state)
{
}
