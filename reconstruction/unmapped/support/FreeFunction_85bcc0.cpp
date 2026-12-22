// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x85bcc0 Function85bcc0
// Adapted bodies: none.
#include "FreeFunction_85bcc0.h"

// Pass the first entry with the requested record ID to the handler.
void Function85bcc0(void*, List_85bcc0* list, const unsigned* id)
{
    for (unsigned index = 0; index < list->count; ++index) {
        const auto* record = list->entries[index].record;
        if (record && record->id == *id) {
            HandleMatch_85bcc0(list, index);
            return;
        }
    }
}
