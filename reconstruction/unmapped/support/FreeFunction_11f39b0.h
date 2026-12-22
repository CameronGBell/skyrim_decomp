// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f39b0, Obj11f39b0, g_tlsTag11f39b0, Helper11f60b0, ptr00: GUESS(low)
#pragma once

#include <cstdint>

struct Obj11f39b0
{
    void* ptr00;  // 00
};

extern __declspec(thread) std::uint32_t g_tlsTag11f39b0;  // external: tls:0x768
extern void Helper11f60b0(void* ptr);                     // external: 0x11f60b0

void Function11f39b0(Obj11f39b0* obj);
