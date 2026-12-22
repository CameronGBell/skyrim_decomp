// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13d3fc0, Receiver_13d3fc0, CallFirst_13d3190, CallSecond_13d3060, g_firstKey_13d3fc0, g_firstVal_13d3fc0, g_secondKey_13d3fc0: GUESS(low)
#pragma once

#include <cstdint>

struct Receiver_13d3fc0
{
    void CallFirst_13d3190(const void* a_key, const void* a_val);   // 0x13d3190
    void CallSecond_13d3060(const void* a_key, const void* a_val);  // 0x13d3060
};

extern const std::uint8_t g_firstVal_13d3fc0[];   // rva: 0x1a30db8
extern const std::uint8_t g_firstKey_13d3fc0[];   // rva: 0x20d61d8
extern const std::uint8_t g_secondKey_13d3fc0[];  // rva: 0x20d61c0

void Function13d3fc0(Receiver_13d3fc0* a_self, std::uint64_t a_value);  // compared: 0x13d3fc0
