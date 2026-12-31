// Source exposure: mixed (CrashLogger PDB layout; names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// Func00a3cd40_cls: GUESS(low); placeholder name
// Func00a3cd40_cls::Func00a3cd40: GUESS(low); placeholder name
// NiColorData: GUESS(low); placeholder name
// Func00a3cd40_cls::Func00a3cd40: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); body only, the name is a placeholder
#pragma once

#include <cstdint>
#include "../nianimation/Func00a3cd40_cls_f75020.h"

// NiColorData, numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24); offsets from the PDB layout
// SetKeys: GUESS(low); the setter the listing outlines
extern const unsigned char g_colorKeySize[];
struct NiColorKey;
struct NiColorData
{
    std::uint8_t pad00[0x10];     // 00
    unsigned int numKeys;         // 10
    std::uint8_t pad14[0x4];      // 14
    NiColorKey*  keys;            // 18
    int type;                     // 20
    unsigned char keySize;        // 24
    std::uint8_t pad25[0x3];      // 25
    void SetKeys(NiColorKey* a_keys, unsigned int a_numKeys, int a_type);
};
