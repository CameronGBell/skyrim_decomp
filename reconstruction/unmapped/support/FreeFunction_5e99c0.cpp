// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e99c0 Function5e99c0
// Adapted bodies: none.
#include "FreeFunction_5e99c0.h"

// Submit the current entry or a fallback entry with the calculated code.
void Function5e99c0()
{
    Entry_5e99c0* entry = g_owner_5e99c0 ? g_owner_5e99c0->current : nullptr;
    if (!entry)
        entry = FindEntry_5e99c0(sizeof(Entry_5e99c0));
    if (entry) {
        const unsigned short code = GetCode_5e99c0(g_scale_5e99c0);
        Submit_5e99c0(GetService_5e99c0(), entry->payload, code);
    }
}
