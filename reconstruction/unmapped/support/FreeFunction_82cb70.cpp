// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x82cb70 Function82cb70
// Adapted bodies: none.
#include "FreeFunction_82cb70.h"

// Resolve the stored object identifier and read the accompanying four-byte field.
bool Function82cb70(Record82cb70* record, void* stream)
{
    {
        std::uint32_t id = 0;
        readId82cb70(stream, &id);
        record->object = convert82cb70(resolve82cb70(id), 0, sourceType82cb70, targetType82cb70, 0);
    }
    return readField82cb70(stream, &record->value, 4, 4);
}
