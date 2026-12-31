// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from thirdparty/scaleform/GString_cfc900.h and bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StyleManager_e34c50::ClearStyle.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe34c50 StyleManager_e34c50::ClearStyle
// CI hash: 0xe34c50 ?ClearStyle@StyleManager_e34c50@@QEAAXW4KeyType@StyleManagerBase_e34c50@@PEBD_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_4_f4.cpp:7
// Adapted bodies: StyleManager_e34c50::ClearStyle, from src/f4staging/f4blk_142450000_4_f4.cpp (0x142454990) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "StyleManager_e34c50.h"

// Makes a temporary string from the name, measuring it when the length is -1, and passes it to the other ClearStyle.
void StyleManager_e34c50::ClearStyle(KeyType type, const char* name, std::uint64_t len)
{
    String_e34c50 str(name, len == kUnknownLength ? std::strlen(name) : len);
    ClearStyle(type, str);
}
