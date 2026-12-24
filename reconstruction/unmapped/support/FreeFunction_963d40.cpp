// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x62a920 (unmapped/support/FreeFunction_62a920.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x963d40 Function963d40
// CI hash: 0x963d40 ?Function963d40@@YAIAEBUPointerArray_963d40@@AEBQEAXP6AHPEBX2@ZAEA_N@Z
// Adapted bodies: the compared body, the same as that of its twin 0x62a920 (unmapped/support/FreeFunction_62a920.cpp, pull request 3682)
#include "FreeFunction_963d40.h"

// Looks a key up in a sorted array of pointers: the index of the match, or the index at which the key would go.
std::uint32_t Function963d40(const PointerArray_963d40& a_array, void* const& a_key, Compare_963d40 a_compare, bool& a_found)
{
    return a_array.Find(a_key, a_compare, a_found);
}
