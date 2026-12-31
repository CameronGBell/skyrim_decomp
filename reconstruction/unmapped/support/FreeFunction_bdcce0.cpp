// Source exposure: mixed (one body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; FreeFunction_ce7820.h, labelled there).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Labels: in this unit's header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416e0000_6_o2.cpp:554
// Adapted bodies: CopyTrimmedText_bdcce0, from src/f4staging/f4blk_1416e0000_6_o2.cpp:554 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdcce0 CopyTrimmedText_bdcce0
// CI hash: 0xbdcce0 ?CopyTrimmedText_bdcce0@@YA_NPEADPEBDII@Z
#include "FreeFunction_bdcce0.h"

// Empties the destination, then gives it the source without the part the bounds leave out; false when the source has 127 characters or more, when no bounds are found or when the destination has too little room.
bool CopyTrimmedText_bdcce0(char* a_dest, const char* a_source, std::uint32_t a_sourceLength, std::uint32_t a_destSize)
{
    constexpr std::uint32_t kBufferSize = 128;

    a_dest[0] = 0;
    bool result = a_sourceLength < kBufferSize - 1;
    if (result) {
        char buffer[kBufferSize];
        strncpy_s(buffer, static_cast<std::size_t>(a_sourceLength) + 1, a_source, a_sourceLength);
        buffer[a_sourceLength] = 0;

        std::size_t first;
        std::size_t last;
        result = FindTrimmedBounds_ce7820(buffer, &first, &last);
        if (result) {
            result = CopyIfRoom_bdcce0(a_dest, a_destSize, buffer + first, last - first + 1);
        }
    }
    return result;
}
