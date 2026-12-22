// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8385e0, Host8385e0, val18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8385e0
{
    std::uint8_t unk00[0x18];
    float val18;
};
static_assert(offsetof(Host8385e0, val18) == 0x18, "val offset");

// Ignores the first argument and returns a float member from the second argument.
float Function8385e0(void* a_unused, const Host8385e0* a_host);
