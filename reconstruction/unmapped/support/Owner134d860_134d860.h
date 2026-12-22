// Source exposure: mixed (the pinned image listing; names from unmapped/support/Element1264e70.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1262d10 (unmapped/support/Owner1262d10_1262d10): source copied, names replaced by placeholders, and the member offsets, gap sizes and object size set to this function's.
// Owner134d860, Owner134d860::first, Owner134d860::unk18, Owner134d860::second, Owner134d860::unk60, Owner134d860::third: GUESS(low) STANDIN; the owner holds three buffers and its class is not identified; only the buffers are declared, the gaps between them are unknown
// Array1264e70, Array1264e70::first, DestroyObject1264e70, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
#pragma once

#include <cstdint>

#include "Element1264e70.h"

class Owner134d860
{
public:
    Array1264e70 first;  // 00
    std::uint8_t unk18[48];  // 18
    Array1264e70 second;  // 48
    std::uint8_t unk60[56];  // 60
    Array1264e70 third;  // 98
};
static_assert(sizeof(Owner134d860) == 0xB0, "Owner134d860 size");