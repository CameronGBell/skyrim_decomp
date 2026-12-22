// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d6430, Lock14d6430, Lock14d6430::unk00, Lock14d6430::owner14, Lock14d6430::count18, Holder14d6430, Holder14d6430::lock00, GetCurrentThreadId14d6430, a_holder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock14d6430
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t owner14;     // 14
    long count18;              // 18
};
static_assert(offsetof(Lock14d6430, owner14) == 0x14, "owner14 offset");
static_assert(offsetof(Lock14d6430, count18) == 0x18, "count18 offset");

struct Holder14d6430
{
    Lock14d6430* lock00;  // 00
};

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId14d6430();

void Function14d6430(Holder14d6430* a_holder);  // compared: 0x14d6430
