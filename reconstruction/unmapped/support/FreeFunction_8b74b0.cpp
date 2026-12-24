// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b74b0 Function8b74b0
// Adapted bodies: none.
#include "FreeFunction_8b74b0.h"

// Write the current entry's object identifier, payload and two references.
void Function8b74b0(void*, const Cursor8b74b0* cursor, Writer8b74b0* writer)
{
    const auto* entry = reinterpret_cast<const Entry8b74b0*>(cursor->data + cursor->offset);
    const unsigned id = entry->object->methods->identifier(entry->object);
    writeId8b74b0(writer, &id, sizeof(id), sizeof(id), 0);
    writePayload8b74b0(writer, entry->payload, 0);
    writeReference8b74b0(writer, entry->first);
    writeReference8b74b0(writer, entry->second);
}
