// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fa3f0 Function5fa3f0
// Adapted bodies: none.
#include "FreeFunction_5fa3f0.h"

// Apply a temporary record to the requested ID when lookup succeeds.
void Function5fa3f0(unsigned id, void* key)
{
    Record_5fa3f0 record;
    if (Find_5fa3f0(&g_manager_5fa3f0->index, key, &record))
        Apply_5fa3f0(g_manager_5fa3f0, id, &record);
}
