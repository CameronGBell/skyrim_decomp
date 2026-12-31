// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac0b60 PrintPadded
// CI hash: 0xac0b60 ?PrintPadded@@YAXAEAVhkOstream@@AEBUTextRange@@H@Z
// Adapted bodies: none
#include "TextRange_ac0b60.h"

// Prints a range and fills it up with spaces to the width.
void PrintPadded(hkOstream& a_out, const TextRange& a_range, std::int32_t a_width)
{
    PrintRange(a_out, a_range);
    const std::int32_t length = a_range.end - a_range.start;
    if (length < a_width) {
        PrintSpaces(a_out, a_width - length);
    }
}
