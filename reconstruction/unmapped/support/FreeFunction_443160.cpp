// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443160 Function443160
// Adapted bodies: none
// Function443160, g_names_20b0e50, g_stricmp_17c91e8: GUESS(low) STANDIN
#include "FreeFunction_443160.h"

std::int32_t Function443160(const char* a_name)
{
    std::int32_t result = 5;
    for (std::int32_t i = 0; i < 5 && result == 5; ++i)
    {
        if (g_stricmp_17c91e8(g_names_20b0e50[i], a_name) == 0)
        {
            result = i;
        }
    }
    return result;
}
