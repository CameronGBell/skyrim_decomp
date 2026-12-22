// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61e300 BGSSaveGameBuffer::sub_140582E30
// Adapted bodies: none.
#include "BGSSaveGameBuffer_61e300.h"

// Save active records, fill in their count and append two shared values.
void BGSSaveGameBuffer::sub_140582E30()
{
    unsigned count = 0;
    unsigned position = reserveCount();
    for (auto node = &g_bgSaveRegistry->head; node; node = node->next) {
        auto entry = node->entry;
        if (!entry || (entry->flags & 1))
            continue;

        auto record = entry->dispatch->getRecord(entry);
        if (!record)
            continue;

        float value = record->value;
        writeField(&value, 4, 4, 0);
        float elapsed = g_bgSaveClock - record->startTime;
        writeField(&elapsed, 4, 4, 0);
        unsigned kind = record->kind;
        writeField(&kind, 4, 4, 0);
        writeReference(record->reference, 0);
        ++count;
    }
    patchCount(count, position);
    writeField(&g_bgSaveValueA, 4, 4, 0);
    writeField(&g_bgSaveValueB, 4, 4, 0);
}
