// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d680, Hosta0d680, flags_c8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta0d680
{
    std::uint8_t unk00[0xc8];
    std::uint32_t flags_c8;
};
static_assert(offsetof(Hosta0d680, flags_c8) == 0xc8, "flags offset");

// Checks whether bits 18-20 of the host flags field are neither 0 nor 5.
bool Functiona0d680(void* a_u0, void* a_u1, const Hosta0d680* a_host);
