// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4dea0, Obje4dea0, Refreshe4dea0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje4dea0
{
    std::uint8_t unk00[0x168];  // +0x00
    std::uint32_t count168;     // +0x168
    std::uint8_t unk16C[0x5C];  // +0x16C
    std::uint8_t flags1C8;      // +0x1C8
};
static_assert(offsetof(Obje4dea0, count168) == 0x168, "Obje4dea0::count168 offset mismatch");
static_assert(offsetof(Obje4dea0, flags1C8) == 0x1C8, "Obje4dea0::flags1C8 offset mismatch");

void Refreshe4dea0(Obje4dea0* a_obj);
float Functione4dea0(Obje4dea0* a_obj);  // compared: 0xe4dea0
