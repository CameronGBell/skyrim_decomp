// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd78660 Functiond78660
// Adapted bodies: none
#include "FreeFunction_d78660.h"

// Reads an RGB color transform (scale and offset channels) from a bit stream into a_out.
void Functiond78660(Stream_d78660* a_stream, Cxform_d78660* a_out)
{
    a_stream->unusedBits29 = 0u;
    const std::int32_t  hasAdd = a_stream->ReadBit_d79970();
    const std::int32_t  hasMult = a_stream->ReadBit_d79970();
    const std::uint32_t nbits = a_stream->ReadUInt_d79a00(4u);

    if (hasMult) {
        a_out->m[0][0] = a_stream->ReadSInt(nbits) / 256.0f;
        a_out->m[1][0] = a_stream->ReadSInt(nbits) / 256.0f;
        a_out->m[2][0] = a_stream->ReadSInt(nbits) / 256.0f;
        a_out->m[3][0] = 1.0f;
    } else {
        a_out->m[0][0] = 1.0f;
        a_out->m[1][0] = 1.0f;
        a_out->m[2][0] = 1.0f;
        a_out->m[3][0] = 1.0f;
    }

    if (hasAdd) {
        a_out->m[0][1] = static_cast<float>(a_stream->ReadSInt(nbits));
        a_out->m[1][1] = static_cast<float>(a_stream->ReadSInt(nbits));
        a_out->m[2][1] = static_cast<float>(a_stream->ReadSInt(nbits));
        a_out->m[3][1] = 1.0f;
    } else {
        a_out->m[0][1] = 0.0f;
        a_out->m[1][1] = 0.0f;
        a_out->m[2][1] = 0.0f;
        a_out->m[3][1] = 0.0f;
    }
}
