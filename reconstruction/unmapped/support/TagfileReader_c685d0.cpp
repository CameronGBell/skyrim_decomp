// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: stamped as a twin of 0xc68470 (unmapped/support/TagfileReader_c68470.cpp); the same reader under another address.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc685d0 TagfileReader_c685d0::ReadInt
// CI hash: 0xc685d0 ?ReadInt@TagfileReader_c685d0@@QEAAHXZ
// Adapted bodies: TagfileReader_c68470::ReadInt, from unmapped/support/TagfileReader_c68470.cpp
#include "TagfileReader_c685d0.h"

namespace
{
    // ReadByte: GUESS(low)
    // Reads the next byte of the file.
    inline std::uint8_t ReadByte(hkIArchive& a_archive)
    {
        std::uint8_t value;
        a_archive.ReadArrayGeneric_cc05c0(&value, 1, 1);
        return value;
    }
}

// Reads a variable-length integer: the first byte holds the sign and six bits, each later byte
// seven more bits, and the top bit of a byte says that another one follows.
int TagfileReader_c685d0::ReadInt()
{
    std::uint8_t byte = ReadByte(archive);
    std::uint64_t value = (byte & ~std::uint64_t(0x80)) >> 1;
    const int negative = byte & 1;
    for (int shift = 6; byte & 0x80; shift += 7) {
        byte = ReadByte(archive);
        value |= (byte & ~std::uint64_t(0x80)) << shift;
    }
    return static_cast<int>(negative ? -static_cast<std::int64_t>(value) : value);
}
