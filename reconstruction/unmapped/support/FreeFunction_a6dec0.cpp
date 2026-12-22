// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa6dec0 Functiona6dec0
// Adapted bodies: none
// Functiona6dec0, NameList_a6dec0, items_50, count_60, g_stricmp_17c91e8: GUESS(low) STANDIN
#include "FreeFunction_a6dec0.h"

// Returns true if the list contains a case-insensitive match for the name.
bool Functiona6dec0(const NameList_a6dec0* a_list, const char* a_name)
{
    for (std::uint32_t i = 0u; i < a_list->count_60; ++i)
    {
        const char* entry = a_list->items_50[i];
        if (!g_stricmp_17c91e8(entry, a_name))
        {
            return true;
        }
    }
    return false;
}
