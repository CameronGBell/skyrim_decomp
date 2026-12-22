// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9b2910 Function9b2910
// Adapted bodies: none
// Function9b2910, g_tableInit_3258ef0, g_table_3258f00: GUESS(low) STANDIN
#include "FreeFunction_9b2910.h"

#include <cstring>

void* Function9b2910(std::int32_t a_index)
{
    if (!g_tableInit_3258ef0)
    {
        std::memset(g_table_3258f00, 0, sizeof(g_table_3258f00));
        g_tableInit_3258ef0 = true;
    }
    if (a_index < 25)
    {
        return g_table_3258f00[a_index];
    }
    return nullptr;
}
