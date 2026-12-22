// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione4f590, Hoste4f590, flags1c8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste4f590
{
    std::uint8_t unk00[0x1c8];
    std::uint8_t flags1c8;
};
static_assert(offsetof(Hoste4f590, flags1c8) == 0x1c8, "flags offset");

// Sets bit 1 of the host flags byte when bit 8 of the input is set, or bit 0 otherwise.
void Functione4f590(Hoste4f590* a_host, std::uint32_t a_flags);
