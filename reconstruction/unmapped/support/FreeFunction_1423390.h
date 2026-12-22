// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1423390, Callback1423390, InitSafe1423390, NotifySafe1423390, Init1471110, g_enabled1423390, g_callback1423390: GUESS(low)
#pragma once

#include <cstdint>

using Callback1423390 = void (*)(void*);

extern std::uint64_t g_enabled1423390;     // rva: 0x3356368
extern Callback1423390 g_callback1423390;  // rva: 0x3356370

void Init1471110(void* a_obj);  // 0x1471110

// noexcept: the target's exception data has a terminate state covering this call.
inline void InitSafe1423390(void* a_obj) noexcept
{
    Init1471110(a_obj);
}

inline void NotifySafe1423390(void* a_obj)
{
    if (g_enabled1423390 != 0u && g_callback1423390 != nullptr) {
        g_callback1423390(a_obj);
    }
}

void Function1423390(void* a_obj);  // compared: 0x1423390
