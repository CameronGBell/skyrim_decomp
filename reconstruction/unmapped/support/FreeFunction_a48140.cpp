// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa48140 Functiona48140
// Adapted bodies: none.
#include "FreeFunction_a48140.h"

// Apply the requested change and notify the owner when lookup succeeds.
void Functiona48140(void*, unsigned kind, Entrya48140* entry, void* context)
{
    auto* data = &entry->data;
    if (data) {
        if (auto* target = Lookupa48140(data, kind)) {
            Applya48140(target, entry, context, 0, true, false);
            Notifya48140(g_ownera48140, entry);
        }
    }
}
