// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4de60, Functione4b740, Obje4de60, count16C, flags1C8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje4de60
{
    std::uint8_t unk00[0x16C];
    std::uint32_t count16C;
    std::uint8_t unk170[0x58];
    std::uint8_t flags1C8;
};
static_assert(offsetof(Obje4de60, count16C) == 0x16C, "Obje4de60::count16C offset");
static_assert(offsetof(Obje4de60, flags1C8) == 0x1C8, "Obje4de60::flags1C8 offset");

void Functione4b740(Obje4de60* a_obj);
float Functione4de60(Obje4de60* a_obj);
