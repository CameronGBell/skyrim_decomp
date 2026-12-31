// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaac8c0 hkBufferedStreamWriter::hkBufferedStreamWriter
// CI hash: 0xaac8c0 ??0hkBufferedStreamWriter@@QEAA@PEAVhkStreamWriter@@H@Z
// Adapted bodies: none
#include "hkBufferedStreamWriter_aac8c0.h"

// Sets the members to their first values.
hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter* a_stream, std::int32_t a_bufferSize)
{
    stream = a_stream;
    isOwned = true;
    if (stream) {
        stream->AddReference();
    }
    buffer = static_cast<char*>(GetMemoryRouter().heap->AllocateAligned(a_bufferSize, 0x40));
    bufferUsed = 0;
    bufferSize = a_bufferSize;
}
