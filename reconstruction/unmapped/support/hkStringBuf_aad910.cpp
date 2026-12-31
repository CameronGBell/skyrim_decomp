// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkbCompiledExpressionSet_b21700.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkStringBuf_aad910::lastIndexOf.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaad910 hkStringBuf_aad910::lastIndexOf
// CI hash: 0xaad910 ?lastIndexOf@hkStringBuf_aad910@@QEBAHPEBDHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:999
// Adapted bodies: hkStringBuf_aad910::lastIndexOf, from src/f4staging/f4blk_141750000_b_o2.cpp (0x14175bd90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkStringBuf_aad910.h"

// Returns the offset of the last occurrence of needle in the string, or -1 when there is none.
// NOTE: original ignores startIndex and endIndex and always searches the whole string.
int hkStringBuf_aad910::lastIndexOf(const char* needle, int startIndex, int endIndex) const
{
    int result = -1;
    const char* found = FindText_b21700(m_data, needle);
    while (found) {
        result = static_cast<int>(found - m_data);
        found = FindText_b21700(found + 1, needle);
    }
    return result;
}
