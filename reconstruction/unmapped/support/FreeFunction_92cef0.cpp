// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x92cef0 Function92cef0
// CI hash: 0x92cef0 ?Function92cef0@@YAEPEBQEBX@Z
// Adapted bodies: none
#include "FreeFunction_92cef0.h"

namespace
{
    struct BaseTable92cef0
    {
        std::uint8_t unk00[0x248];
        const void* slot0;  // 248
        const void* slot1;  // 250
        const void* slot2;  // 258
        const void* slot3;  // 260
        const void* slot4;  // 268
        const void* slot5;  // 270
        const void* slot6;  // 278
        const void* slot7;  // 280
    };

    extern "C" BaseTable92cef0* g_base_32048d0;  // 0x32048d0
    extern "C" const void* g_slot_32564f0;  // 0x32564f0 (8)
    extern "C" const void* g_slot_32564f8;  // 0x32564f8 (9)
    extern "C" const void* g_slot_3256500;  // 0x3256500 (10)
    extern "C" const void* g_slot_3256508;  // 0x3256508 (11)
    extern "C" const void* g_slot_3256510;  // 0x3256510 (12)
    extern "C" const void* g_slot_3256520;  // 0x3256520 (13)
    extern "C" const void* g_slot_3256528;  // 0x3256528 (14)
    extern "C" const void* g_slot_3256530;  // 0x3256530 (15)
    extern "C" const void* g_slot_3256538;  // 0x3256538 (16)
    extern "C" const void* g_slot_3256540;  // 0x3256540 (17)
    extern "C" const void* g_slot_3256548;  // 0x3256548 (18)
    extern "C" const void* g_slot_3256550;  // 0x3256550 (19)
    extern "C" const void* g_slot_3256558;  // 0x3256558 (20)
    extern "C" const void* g_slot_3256560;  // 0x3256560 (21)
    extern "C" const void* g_slot_3256568;  // 0x3256568 (22)
    extern "C" const void* g_slot_3256570;  // 0x3256570 (23)
    extern "C" const void* g_slot_3256578;  // 0x3256578 (24)
    extern "C" const void* g_slot_3256580;  // 0x3256580 (25)
    extern "C" const void* g_slot_3256588;  // 0x3256588 (26)
    extern "C" const void* g_slot_3256590;  // 0x3256590 (27)
    extern "C" const void* g_slot_3256598;  // 0x3256598 (28)
    extern "C" const void* g_slot_32565a0;  // 0x32565a0 (29)
    extern "C" const void* g_slot_32565a8;  // 0x32565a8 (30)
    extern "C" const void* g_slot_32564d0;  // 0x32564d0 (31)
    extern "C" const void* g_slot_32564d8;  // 0x32564d8 (32)
    extern "C" const void* g_slot_32564e0;  // 0x32564e0 (33)
    extern "C" const void* g_slot_32564e8;  // 0x32564e8 (34)
    extern "C" const void* g_slot_32565b0;  // 0x32565b0 (35)
    extern "C" const void* g_slot_3256518;  // 0x3256518 (36)
}

// Maps a pointer read from *a_ptr against known global slots to an index in 0..36, or 0xFF if unmatched.
std::uint8_t Function92cef0(const void* const* a_ptr)
{
    BaseTable92cef0* base = g_base_32048d0;
    std::uint8_t result = 0xFF;
    const void* val = *a_ptr;
    if (val == base->slot0) return 0;
    if (val == base->slot1) return 1;
    if (val == base->slot2) return 2;
    if (val == base->slot3) return 3;
    if (val == base->slot4) return 4;
    if (val == base->slot5) return 5;
    if (val == base->slot6) return 6;
    if (val == base->slot7) return 7;
    if (val == g_slot_32564f0) return 8;
    if (val == g_slot_32564f8) return 9;
    if (val == g_slot_3256500) return 10;
    if (val == g_slot_3256508) return 11;
    if (val == g_slot_3256510) return 12;
    if (val == g_slot_3256520) return 13;
    if (val == g_slot_3256528) return 14;
    if (val == g_slot_3256530) return 15;
    if (val == g_slot_3256538) return 16;
    if (val == g_slot_3256540) return 17;
    if (val == g_slot_3256548) return 18;
    if (val == g_slot_3256550) return 19;
    if (val == g_slot_3256558) return 20;
    if (val == g_slot_3256560) return 21;
    if (val == g_slot_3256568) return 22;
    if (val == g_slot_3256570) return 23;
    if (val == g_slot_3256578) return 24;
    if (val == g_slot_3256580) return 25;
    if (val == g_slot_3256588) return 26;
    if (val == g_slot_3256590) return 27;
    if (val == g_slot_3256598) return 28;
    if (val == g_slot_32565a0) return 29;
    if (val == g_slot_32565a8) return 30;
    if (val == g_slot_32564d0) return 31;
    if (val == g_slot_32564d8) return 32;
    if (val == g_slot_32564e0) return 33;
    if (val == g_slot_32564e8) return 34;
    if (val == g_slot_32565b0) return 35;
    if (val == g_slot_3256518) result = 36;
    return result;
}
