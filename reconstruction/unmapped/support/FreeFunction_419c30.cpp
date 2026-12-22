// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x419c30 Function419c30
// Adapted bodies: none
#include "FreeFunction_419c30.h"

// Returns the cached entry at a_index, or looks up form 0x167 and dynamically casts it when absent.
void* Function419c30(Obj419c30* a_obj, std::uint32_t a_index)
{
    void* item = a_obj->items7D8[a_index];
    if (item != nullptr) {
        return item;
    }
    return DynamicCast15a97da(LookupByID1e5860(0x167u), 0, &g_srcTypeDesc20db9f8, &g_dstTypeDesc20de1a8, 0);
}
