// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and shared headers with community declarations, CrashLogger names, sibling symbol map and public sibling sources).
// Code origin: original reconstruction from the pinned image listing using shared declarations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112ee80 AppendBuffer
// Adapted bodies: none.
#include "FreeFunction_112ee80.h"

// Append the encoded block and aligned source data, adjusting each source index for its new position.
int AppendBuffer(FreeFunction_112ee80& a_writer, Buffer_112ee80& a_target, Buffer_112ee80& a_source, hkArray<std::uint8_t>& a_extra)
{
    const int alignment = -a_source.used & 3;
    if (!a_writer.encoder) {
        a_extra._size = 0;
    }
    if (a_extra._size) {
        const int encoded = a_writer.encoder->Size(a_extra._data, a_extra._size);
        a_target.Pad(encoded);
        auto& allocator = hkLifoAllocator::Get();
        const int size = (encoded + 127) & ~127;
        void* work = allocator.Allocate(size);
        a_writer.encoder->Encode(a_extra._data, a_extra._size, work);
        hkString::memCpy(a_target.data + (a_target.capacity - a_target.used), work, encoded);
        hkLifoAllocator::Get().Free(work, size);
    }
    const int before = a_target.used;
    a_target.Pad(a_source.used + alignment);
    hkString::memCpy(a_target.data + (a_target.capacity - a_target.used), a_source.data + (a_source.capacity - a_source.used), a_source.used);
    a_source.Finish();
    Function112f080(a_target.entries, a_source.entries, a_target.used - a_source.used);
    a_target.Finish();
    return a_target.used - before;
}
