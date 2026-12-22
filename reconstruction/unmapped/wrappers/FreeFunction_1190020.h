// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1190020, Host1190020, Src1190020, vals4b8, v, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Src1190020
{
    std::uint32_t v[6];
};

struct Host1190020
{
    std::uint8_t unk00[0x4b8];
    std::uint32_t vals4b8[6];
};
static_assert(offsetof(Host1190020, vals4b8) == 0x4b8, "vals offset");

// Copies six 32-bit values from the source structure into the host.
void Function1190020(Host1190020* a_host, const Src1190020* a_src);
