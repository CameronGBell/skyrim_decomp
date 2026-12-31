// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj530970 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121120 Obj121120::Obj121120
// CI hash: 0x121120 ??0Obj121120@@QEAA@I@Z
// Adapted bodies: the compared body, from its twin 0x530970 (unmapped/support/Obj530970.cpp).
#include "Obj121120.h"

// Keeps the given value in the first field.
Obj121120::Obj121120(std::uint32_t a_value) :
    unk00(a_value)
{
}
