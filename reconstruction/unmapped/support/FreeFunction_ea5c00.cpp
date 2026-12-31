// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea4480.h and unmapped/support/FreeFunction_ea4a50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_7_o2.cpp:652
// Adapted bodies: Functionea5c00, from src/f4staging/f4blk_141b30000_7_o2.cpp (0x141b37a10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xea5c00 Functionea5c00
// CI hash: 0xea5c00 ?Functionea5c00@@YA_NXZ
// first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
#include "FreeFunction_ea5c00.h"

#include "FreeFunction_ea4480.h"
#include "FreeFunction_ea4a50.h"

// Returns false when one of the two threads could not be started, and true otherwise, also when the library was
// started before.
bool Functionea5c00()
{
    if (!g_padStarted_327f860) {
        Functionea4a50();
        Functionea4480();
        g_padFlag_327f863 = 1;
        g_padFlag_327f862 = 1;
        g_padFlag_327f864 = 1;
        g_padStarted_327f860 = true;
        const std::uintptr_t first = _beginthread(PadThread_ea8ab0, 0, nullptr);
        g_padThread_327f850 = first;
        if (first == static_cast<std::uintptr_t>(-1)) {
            return false;
        }
        const std::uintptr_t second = _beginthread(PadThread_ea7880, 0, nullptr);
        g_padThread_327f858 = second;
        if (second == static_cast<std::uintptr_t>(-1)) {
            return false;
        }
    }
    return true;
}
