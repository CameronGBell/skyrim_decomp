// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x803d60 Function803d60
// CI hash: 0x803d60 ?Function803d60@@YAXI@Z
// Adapted bodies: none
// Function803d60, Entry803d60, Callee803d60, val0, unk04, ptr8, g_arr_803d60, g_count_803d60: GUESS(low) STANDIN
#include "FreeFunction_803d60.h"

// Dispatches the indexed global entry to the helper when a_index is in bounds.
void Function803d60(std::uint32_t a_index)
{
    if (a_index < g_count_803d60)
    {
        const Entry803d60& e = g_arr_803d60[a_index];
        Callee803d60(e.ptr8, e.val0);
    }
}
