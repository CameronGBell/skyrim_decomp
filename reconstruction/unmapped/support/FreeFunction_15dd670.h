// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function15dd670, Function15dd8e0, Reader15dd670, bits4720, count4724: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Reader15dd670
{
    std::uint8_t unk00[0x4720];
    std::uint32_t bits4720;
    std::int32_t count4724;
};
static_assert(offsetof(Reader15dd670, bits4720) == 0x4720, "Reader15dd670::bits4720 offset");
static_assert(offsetof(Reader15dd670, count4724) == 0x4724, "Reader15dd670::count4724 offset");

void Function15dd8e0(Reader15dd670* a_reader);
std::uint32_t Function15dd670(Reader15dd670* a_reader);
