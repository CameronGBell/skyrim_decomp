// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, tracerChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function266500, unknown00, unknownA4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_1b53a0.h"

class BGSProjectile
{
public:
    bool Function266500() const;  // compared: 0x266500

    std::uint8_t unknown00[0xA0];  // 00
    float        tracerChance;     // A0
    std::uint8_t unknownA4[0x94];  // A4
};
static_assert(offsetof(BGSProjectile, tracerChance) == 0xA0, "BGSProjectile::tracerChance offset");
static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile size");
