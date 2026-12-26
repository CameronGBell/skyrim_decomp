// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112eb20 ReverseByteWriter_112eb20::WriteTaggedOffset
// Adapted bodies: none
#include "ReverseByteWriter_112eb20.h"

// Writes a 24-bit offset and an 8-bit tag into the reverse byte buffer.
void ReverseByteWriter_112eb20::WriteTaggedOffset(std::int32_t a_tag, std::int32_t a_offset)
{
    PutByte(static_cast<std::uint8_t>(a_offset));
    PutByte(static_cast<std::uint8_t>(a_offset >> 8));
    PutByte(static_cast<std::uint8_t>(a_offset >> 16));
    PutByte(static_cast<std::uint8_t>(a_tag));
}
