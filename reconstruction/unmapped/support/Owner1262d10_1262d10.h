// Source exposure: mixed (the pinned image listing; names from unmapped/support/Element1264e70.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1262d10, Owner1262d10::first, Owner1262d10::unk18, Owner1262d10::second, Owner1262d10::unk78, Owner1262d10::third: GUESS(low) STANDIN; the owner holds three buffers and its class is not identified; only the buffers are declared, the gaps between them are unknown
// Array1264e70, Array1264e70::first, DestroyObject1264e70, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
#pragma once

#include <cstdint>

#include "Element1264e70.h"

class Owner1262d10
{
public:
    Array1264e70 first;  // 00
    std::uint8_t unk18[72];  // 18
    Array1264e70 second;  // 60
    std::uint8_t unk78[48];  // 78
    Array1264e70 third;  // A8
};
static_assert(sizeof(Owner1262d10) == 0xC0, "Owner1262d10 size");