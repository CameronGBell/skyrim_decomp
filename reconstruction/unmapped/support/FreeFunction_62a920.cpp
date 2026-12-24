// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62a920 Function62a920
// CI hash: 0x62a920 ?Function62a920@@YAIAEBUPointerArray_62a920@@AEBQEAXP6AHPEBX2@ZAEA_N@Z
// Adapted bodies: none.
#include "FreeFunction_62a920.h"

// Looks a key up in a sorted array of pointers: the index of the match, or the index at which the key would go.
std::uint32_t Function62a920(const PointerArray_62a920& a_array, void* const& a_key, Compare_62a920 a_compare, bool& a_found)
{
    return a_array.Find(a_key, a_compare, a_found);
}
