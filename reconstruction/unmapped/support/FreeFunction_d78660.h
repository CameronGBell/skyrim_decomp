// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond78660, Cxform_d78660, Stream_d78660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cxform_d78660
{
    float m[4][2];  // 00
};
static_assert(sizeof(Cxform_d78660) == 0x20, "Cxform_d78660 size");

struct Stream_d78660
{
    std::int32_t  ReadBit_d79970();                       // callee at 0xd79970
    std::uint32_t ReadUInt_d79a00(std::uint32_t a_bits);  // callee at 0xd79a00

    inline std::int32_t ReadSInt(std::uint32_t a_bits)
    {
        std::int32_t value = static_cast<std::int32_t>(ReadUInt_d79a00(a_bits));
        if (value & (1 << (a_bits - 1))) {
            value |= (-1 << a_bits);
        }
        return value;
    }

    std::uint8_t unk00[0x29];   // 00
    std::uint8_t unusedBits29;  // 29
};
static_assert(offsetof(Stream_d78660, unusedBits29) == 0x29, "Stream_d78660::unusedBits29 offset");

void Functiond78660(Stream_d78660* a_stream, Cxform_d78660* a_out);  // compared: 0xd78660
