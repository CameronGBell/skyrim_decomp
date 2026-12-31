// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_5e2800, Object31a5720, unk00, value80, g_object31a5720: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object the global points to; only the value read here is named.
struct Object31a5720
{
    std::uint8_t unk00[0x80];  // 00
    float        value80;      // 80
};
static_assert(offsetof(Object31a5720, value80) == 0x80, "value80 offset");

extern Object31a5720* g_object31a5720;  // external: 0x31a5720

bool FreeFunction_5e2800();  // compared: 0x5e2800
