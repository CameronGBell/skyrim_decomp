// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd79e50 Functiond79e50
// Adapted bodies: none.
#include "FreeFunction_d79e50.h"

// Check the owner, entry fields and name for equality.
bool Functiond79e50(void* owner, const Entry_d79e50* entry, const Key_d79e50* key)
{
    return owner == key->owner
        && entry->first == key->entry->first
        && entry->third == key->entry->third
        && entry->second == key->entry->second
        && std::strcmp(entry->name_d79e50(), key->entry->name_d79e50()) == 0
        && entry->last == key->entry->last;
}
