// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac0ad0 PrintSpaces
// CI hash: 0xac0ad0 ?PrintSpaces@@YAXAEAVhkOstream@@H@Z
// Adapted bodies: none
#include "hkOstream_ac0ad0.h"

// Prints a_count spaces.
void PrintSpaces(hkOstream& a_out, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_out << g_textSpace;
    }
}
