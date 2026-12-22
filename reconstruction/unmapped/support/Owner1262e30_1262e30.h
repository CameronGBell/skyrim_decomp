// Source exposure: mixed (the pinned image listing; names from unmapped/support/Element1264e70.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1262d10 (unmapped/support/Owner1262d10_1262d10): source copied, names replaced by placeholders, and the member offsets, gap sizes and object size set to this function's.
// Owner1262e30, Owner1262e30::first, Owner1262e30::unk18, Owner1262e30::second, Owner1262e30::unk60, Owner1262e30::third: GUESS(low) STANDIN; the owner holds three buffers and its class is not identified; only the buffers are declared, the gaps between them are unknown
// Array1264e70, Array1264e70::first, DestroyObject1264e70, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
#pragma once

#include <cstdint>

#include "Element1264e70.h"

class Owner1262e30
{
public:
    Array1264e70 first;  // 00
    std::uint8_t unk18[48];  // 18
    Array1264e70 second;  // 48
    std::uint8_t unk60[264];  // 60
    Array1264e70 third;  // 168
};
static_assert(sizeof(Owner1262e30) == 0x180, "Owner1262e30 size");