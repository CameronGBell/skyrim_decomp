// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15c1f50 Function15c1f50
// CI hash: 0x15c1f50 ?Function15c1f50@@YAXPEAXPEBQEB_KI@Z
// Adapted bodies: none
// Function15c1f50, g_value15c1f50: GUESS(low) STANDIN
#include "FreeFunction_15c1f50.h"

// Copies a doubly-indirected 64-bit value into a global when the third argument is zero.
void Function15c1f50(void*, const std::uint64_t* const* a_src, std::uint32_t a_flag)
{
    if (a_flag == 0)
    {
        g_value15c1f50 = **a_src;
    }
}
