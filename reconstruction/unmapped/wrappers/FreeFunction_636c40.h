// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function636c40, Host636c40, base0, unk8, posc: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host636c40
{
    std::uint8_t* base0;
    std::uint32_t unk8;
    std::uint32_t posc;
};
static_assert(offsetof(Host636c40, posc) == 0xc, "pos offset");

// Advances a linear offset by count * stride and returns the pointer to the reserved region.
std::uint8_t* Function636c40(Host636c40* a_host, std::uint32_t a_count, std::uint32_t a_stride);
