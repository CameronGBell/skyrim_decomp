// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12ab60 Function12ab60
// Adapted bodies: none
// Function12ab60, g_items_369ae78, g_count_369ae88, MoveRange_ce0980: GUESS(low) STANDIN
#include "FreeFunction_12ab60.h"

void Function12ab60(void* a_unused, std::uint32_t a_index)
{
    (void)a_unused;
    std::uint32_t count = g_count_369ae88;
    if (count == 1u)
    {
        if (g_items_369ae78)
        {
            g_count_369ae88 = 0u;
        }
        return;
    }
    MoveRange_ce0980(&g_count_369ae88, g_items_369ae78, a_index, a_index + 1u, count - a_index - 1u, 8u);
    --g_count_369ae88;
}
