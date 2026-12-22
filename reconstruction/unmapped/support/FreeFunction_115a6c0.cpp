// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x115a6c0 Function115a6c0
// Adapted bodies: none
#include "FreeFunction_115a6c0.h"

// Reads entries18[a_index].value00 under lock28 and returns it with bit 0 cleared.
std::uintptr_t Function115a6c0(Table_115a6c0* a_table, std::int32_t a_index)
{
    g_enter17c8258(a_table->lock28);
    std::uintptr_t result = a_table->entries18[a_index].value00 & ~std::uintptr_t(1);
    g_leave17c8250(a_table->lock28);
    return result;
}
