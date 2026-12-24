// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ffb10 Function3ffb10
// Adapted bodies: none.
#include "FreeFunction_3ffb10.h"

// Update the high half of the record while preserving the previous low half.
void Function3ffb10(Object3ffb10* object, unsigned value)
{
    auto* owner = object->owner;
    unsigned previous = 0;
    auto* storage = owner->storage;
    Record3ffb10* record = storage;
    if (storage) {
        if (record)
            previous = record->packed;
    }
    object->value = value;
    if (auto* record = GetRecord3ffb10(owner)) {
        value <<= 16;
        value |= static_cast<unsigned short>(previous);
        record->packed = value;
    }
    Notify3ffb10(owner);
}
