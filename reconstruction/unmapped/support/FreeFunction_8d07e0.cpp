// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8d07e0 Function8d07e0
// Adapted bodies: none.

#include "FreeFunction_8d07e0.h"

// Load the current entry and copy the temporary value before releasing it.
void Function8d07e0(void*, const Table8d07e0* table, void* source)
{
    auto* entry = reinterpret_cast<Entry8d07e0*>(&table->data[table->offset]);
    Read8d07e0(source, entry->key);
    Load8d07e0(entry->payload, source);
    Fetch8d07e0(&entry->link, source);
    Value8d07e0 value(source);
    Assign8d07e0(&entry->value, &value);
}
