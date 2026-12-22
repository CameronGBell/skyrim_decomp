// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13b41e0, Host13b41e0, val40, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host13b41e0
{
    std::uint8_t unk00[0x40];
    float val40;
};
static_assert(offsetof(Host13b41e0, val40) == 0x40, "val offset");

// Returns 1.0f when a host float member exceeds 0.99f, or the member value otherwise.
float Function13b41e0(const Host13b41e0* a_host);
