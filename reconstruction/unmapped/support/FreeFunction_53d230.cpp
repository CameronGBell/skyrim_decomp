// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53d230 Function53d230
// Adapted bodies: none.
#include "FreeFunction_53d230.h"

// Reserve a slot and populate it when allocation succeeds.
unsigned Function53d230(List_53d230* list, const Entry_53d230* entry)
{
    const unsigned index = Reserve_53d230(&list->storage,
        Adapter_53d230{g_listOps_53d230, list}, list->count, sizeof(Entry_53d230));
    if (index != ~0u)
        Assign_53d230(&list->entries[index], entry);
    return index;
}
