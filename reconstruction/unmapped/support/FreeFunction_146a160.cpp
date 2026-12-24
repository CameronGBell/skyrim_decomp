// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146a160 Function146a160
// Adapted bodies: none.
#include "FreeFunction_146a160.h"

// Reset the destination buffer and copy the source before marking the owner ready.
void Function146a160(Owner146a160* owner, void* value, const Buffer146a160* source)
{
    owner->Reset146a160();
    owner->data->value = value;
    auto& buffer = owner->data->buffer;
    buffer.length = 0;
    buffer.local[0] = 0;
    buffer.last = buffer.first;
    auto length = source->length;
    Assign146a160(&buffer, source->storage != source->first ? source->first : source->local, length);
    owner->ready = true;
}
