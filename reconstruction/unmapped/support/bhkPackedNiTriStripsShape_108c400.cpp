// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108c400 bhkPackedNiTriStripsShape::Func45_140DE5550
// Adapted bodies: none
#include "bhkPackedNiTriStripsShape_108c400.h"

// Reserves a temporary pool buffer matching the shape's serialized size, reads past those bytes from the stream, and releases the buffer under TLS context 0x35.
std::int32_t bhkPackedNiTriStripsShape::Func45_140DE5550(ShapeStream_108c400* a_stream)
{
    ScopedTlsCtx_108c400 guard(0x35);
    std::int32_t size = GetSerializedSize();
    if (g_shapePoolHandle_108c400 != 2) {
        g_shapePool_108c400.RegisterHandle(&g_shapePoolHandle_108c400);
    }
    void* buffer = g_shapePool_108c400.Reserve(static_cast<std::size_t>(size), 0, 0);
    ShapeBinaryStream_108c400* istr = a_stream->istr;
    istr->pos += istr->readFn(istr, buffer, static_cast<std::uint32_t>(size), nullptr, 0);
    ReleaseShapeBuf_108c400(buffer);
    return size;
}
