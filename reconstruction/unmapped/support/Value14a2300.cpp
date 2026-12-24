// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a2300 Value14a2300::Value14a2300
// CI hash: 0x14a2300 ??0Value14a2300@@QEAA@I@Z
// Adapted bodies: none
#include "Value14a2300.h"

#include <cstring>

// Makes a value of kind 3; the whole payload is cleared first.
Value14a2300::Value14a2300(std::uint32_t a_value)
{
    memset(words, 0, sizeof(words));
    type = kType3;
    asUInt32 = a_value;
}
