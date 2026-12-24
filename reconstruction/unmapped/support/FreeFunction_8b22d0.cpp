// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b22d0 Function8b22d0
// Adapted bodies: none.
#include "FreeFunction_8b22d0.h"

// Transfer the current record's links, detail and component block.
void Function8b22d0(void*, Cursor_8b22d0* cursor, void* stream)
{
    auto record = reinterpret_cast<Record_8b22d0*>(cursor->data + cursor->offset);
    transferLink_8b22d0(stream, record->links[0]);
    transferLink_8b22d0(stream, record->links[1]);
    transferLink_8b22d0(stream, record->links[2]);
    transferDetail_8b22d0(&record->detail, stream);
    transferBlock_8b22d0(stream, record->components, sizeof(record->components), sizeof(float), 0);
}
