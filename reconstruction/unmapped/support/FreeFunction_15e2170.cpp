// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e2170 Function15e2170
// Adapted bodies: none.
#include "FreeFunction_15e2170.h"

// Find or create a destination by name and attach the entry.
void Function15e2170(void*, Entry_15e2170*** source)
{
    auto* entry = **source;
    auto* destination = Find_15e2170(&entry->name);
    if (!destination) {
        Name_15e2170 name;
        name.text = nullptr;
        name.length = 0;
        name.capacity = 0;
        Assign_15e2170(&name, entry->name.text ? entry->name.text : g_default_15e2170, 0);
        destination = Create_15e2170(&name);
    }
    Attach_15e2170(destination, entry);
}
