// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8b0dc0, Host8b0dc0, flags8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8b0dc0
{
    std::uint8_t unk00[0x8];
    std::uint32_t flags8;
};
static_assert(offsetof(Host8b0dc0, flags8) == 0x8, "flags offset");

// Checks whether bits 18-20 of the host flags field are neither 0 nor 5.
bool Function8b0dc0(const Host8b0dc0* a_host);
