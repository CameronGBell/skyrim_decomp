// Source exposure: mixed (names and body from the sibling decompilation; through BSStringT_3bacf0.h, FreeFunction_ec0f70.h and bscore/FreeFunction_ead250.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Join_ec0e50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec0e50 Join_ec0e50
// CI hash: 0xec0e50 ?Join_ec0e50@@YA_NPEBD0AEAVBSStringT_3bacf0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_5_o2.cpp:512
// Adapted bodies: Join_ec0e50, from src/f4staging/f4blk_141b40000_5_o2.cpp (0x141b456b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "FreeFunction_ec0e50.h"

#include <cstdint>
#include <cstring>

#include "../../bscore/FreeFunction_ead250.h"
#include "BSStringT_3bacf0.h"
#include "FreeFunction_ec0f70.h"

namespace
{
// Whether a separator has to follow a path: not after a missing one, not after a single character and not after one that ends in a separator.
inline bool NeedsSeparator_ec0e50(const char* a_path, std::uint32_t a_length)
{
    bool bNeeded = false;
    if (a_path && a_length > 1 && a_length - 1 != FindSeparator_ec1560(a_path)) {
        bNeeded = true;
    }
    return bNeeded;
}
}  // namespace

// Joins a directory and the rest of a path, with a separator between them where the directory needs one.
bool Join_ec0e50(const char* apDirPathStart, const char* apDirPathEnd, BSStringT_3bacf0& arsReturnPath)
{
    const std::uint32_t uiStartLength = apDirPathStart ? static_cast<std::uint32_t>(std::strlen(apDirPathStart)) : 0;
    BSStringT_3bacf0    sdirPathEnd;
    // Starts without a text; Set gives it the buffer.
    sdirPathEnd._data = nullptr;
    sdirPathEnd._size = 0;
    sdirPathEnd._capacity = 0;
    sdirPathEnd.Set(apDirPathEnd);

    const bool bAddSlash = NeedsSeparator_ec0e50(apDirPathStart, uiStartLength);

    arsReturnPath.Set(apDirPathStart);
    if (bAddSlash) {
        arsReturnPath += kSeparator_ead250;
    }
    arsReturnPath += sdirPathEnd._data ? sdirPathEnd._data : g_emptyText1b58020;
    return arsReturnPath.GetLength() != 0;
}
