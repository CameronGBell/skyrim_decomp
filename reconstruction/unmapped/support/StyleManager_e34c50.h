// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from thirdparty/scaleform/GString_cfc900.h and bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StyleManager_e34c50::ClearStyle.
// StyleManager_e34c50::ClearStyle, StyleManager_e34c50, StyleManagerBase_e34c50, KeyType, type, name, len, str, d, old: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// GString, GString::Functioncfc900, GString::node, GStringData, GStringData::refCount: from thirdparty/scaleform/GString_cfc900.h, labelled there
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// String_e34c50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); holds one GString and releases it
// Key_CodeKey, pdata: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the file named in the .cpp
// value, bits, kTagMask, kUnknownLength: GUESS(low); names chosen here
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "../../thirdparty/scaleform/GString_cfc900.h"

constexpr std::uintptr_t kTagMask = 3;
constexpr std::uint64_t kUnknownLength = static_cast<std::uint64_t>(-1);

// Temporary string that owns one reference to its data.
struct String_e34c50
{
    // Fills the string from a character span.
    String_e34c50(const char* pdata, std::uint64_t len)
    {
        value.Functioncfc900(pdata, len);
    }
    // Lowers the count of the string data and returns it to the global heap when the old count was 1.
    ~String_e34c50()
    {
        const std::uintptr_t bits = reinterpret_cast<std::uintptr_t>(value.node);
        GStringData* d = reinterpret_cast<GStringData*>(bits & ~kTagMask);
        // The count is shared between threads.
        long old = _InterlockedExchangeAdd(&d->refCount, -1);
        if (old - 1 == 0) {
            g_globalHeap3275ae0->Free(d);
        }
    }

    GString value;  // 00
};
static_assert(sizeof(String_e34c50) == 0x8, "String_e34c50 size");

// Holds the key type enumeration. It has the one enumerator that the sibling names; others are not known.
struct StyleManagerBase_e34c50
{
    enum KeyType
    {
        Key_CodeKey
    };
};

// Declares the two ClearStyle overloads.
struct StyleManager_e34c50 : public StyleManagerBase_e34c50
{
    void ClearStyle(KeyType type, const String_e34c50& name);  // callee at 0xe34a70
    // Makes a temporary string from the name, measuring it when the length is -1, and passes it to the other ClearStyle.
    void ClearStyle(KeyType type, const char* name, std::uint64_t len);
};
