// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionde4c70, ObjDe4c70, HelperD0cd70, kind00, unk01, value08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjDe4c70
{
    std::uint8_t kind00;       // 00
    std::uint8_t unk01[0x07];  // 01
    std::uint32_t value08;     // 08
};
static_assert(offsetof(ObjDe4c70, value08) == 0x08, "value08 offset");

void HelperD0cd70(ObjDe4c70* a_self);  // external: 0xd0cd70

void Functionde4c70(ObjDe4c70* a_self, std::uint32_t a_value);  // compared: 0xde4c70
