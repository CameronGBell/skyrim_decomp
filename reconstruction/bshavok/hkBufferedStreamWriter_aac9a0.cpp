// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaac9a0 hkBufferedStreamWriter::~hkBufferedStreamWriter
// CI hash: 0xaac9a0 ??1hkBufferedStreamWriter@@UEAA@XZ
// Adapted bodies: none
#include "hkBufferedStreamWriter_aac9a0.h"

// Gives back what it holds.
hkBufferedStreamWriter::~hkBufferedStreamWriter()
{
    FlushBuffer();
    if (stream) {
        stream->RemoveReference();
    }
    if (ownsBuffer) {
        void* oldBuffer = buffer;
        GetMemoryRouter().heap->FreeAligned(oldBuffer);
    }
}
