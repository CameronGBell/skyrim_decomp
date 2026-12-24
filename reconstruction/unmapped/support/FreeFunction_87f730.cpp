// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87f730 Function87f730
// Adapted bodies: none.
#include "FreeFunction_87f730.h"

// Save the current location in the stream and install the new location.
void Function87f730(void*, Stream_87f730* stream)
{
    Location_87f730 next;
    reserve_87f730(stream, &next, 1);
    const auto previous = stream->current;
    Location_87f730 slot;
    auto* location = reserve_87f730(stream, &slot, sizeof(previous));
// NOTE: A successful reservation must provide writable location storage.
    auto* destination = location->storage ? *location->storage + location->offset : nullptr;
    *reinterpret_cast<Location_87f730*>(destination) = previous;
    stream->current = next;
}
