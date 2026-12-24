// Source exposure: mixed (the pinned image listing; names from bscore/AutoMemContext.h and the other headers named below, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner985190, Owner985190::Function985190, InterfaceState985190, InterfaceState985190::unk00, InterfaceState985190::unk1B0, g_interfaceState985190: GUESS(low) STANDIN; the interface object is only a partial view, only what the code uses is declared
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// MenuHelper_116eaa0: from skyrim/interface/MainMenu_95ab50.h, labelled there (included by the .cpp)
// a_tag, context, kAllocationContext: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the interface object: the words before the sub-object at 1B0 are untouched.
struct InterfaceState985190
{
    std::uint64_t unk00[0x36];  // 00
    std::uint64_t unk1B0;       // 1B0
};

static_assert(offsetof(InterfaceState985190, unk1B0) == 0x1B0, "InterfaceState985190::unk1B0 offset");

extern InterfaceState985190* g_interfaceState985190;  // global at 0x21a05c8

class Owner985190
{
public:
    // Passes the tag and a zero flag to the helper for the interface sub-object while the thread's allocation context is switched.
    static void Function985190(const void* a_tag);  // compared: 0x985190
};
