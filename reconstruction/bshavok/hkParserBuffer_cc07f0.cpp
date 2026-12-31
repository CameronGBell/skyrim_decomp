// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc07f0 hkParserBuffer::hkParserBuffer
// CI hash: 0xcc07f0 ??0hkParserBuffer@@QEAA@PEAVhkStreamReader@@@Z
// Adapted bodies: none
#include "hkParserBuffer_cc07f0.h"

// Starts at the beginning of the reader, with an empty text.
hkParserBuffer::hkParserBuffer(hkStreamReader* a_reader) :
    reader(a_reader)
{
    reader->AddReference();
    SetUnsignedArraySize(buffer, 1);
    buffer._data[0] = 0;
    current = buffer._data;
    buffer._size = 0;
    streamPosition = 0;
    unk38 = 0;
}
