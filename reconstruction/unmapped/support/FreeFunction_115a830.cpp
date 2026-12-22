// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x115a830 Function115a830
// CI hash: 0x115a830 ?Function115a830@@YAPEAXPEAUTable_115a830@@HPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_115a830.h"

// Hold the table lock while invoking the selected callback.
void* Function115a830(Table_115a830* table, int index, void* argument)
{
    auto* lock = table->lock;
    acquire_115a830(lock);
    auto* result = table->entries[index].invoke(argument);
    release_115a830(lock);
    return result;
}
