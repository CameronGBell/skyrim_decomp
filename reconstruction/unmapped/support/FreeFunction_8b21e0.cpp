// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b21e0 Function8b21e0
// Adapted bodies: none.
#include "FreeFunction_8b21e0.h"

// Save two fields followed by the payload and linked object.
void Function8b21e0(void*, Source8b21e0* source, void* buffer)
{
    auto* record = reinterpret_cast<Record8b21e0*>(source->base + source->offset);
    Write8b21e0(buffer, &record->first, 4, 4, 0);
    Write8b21e0(buffer, &record->second, 4, 4, 0);
    SavePayload8b21e0(record->payload, buffer);
    SaveLink8b21e0(buffer, record->link);
}
