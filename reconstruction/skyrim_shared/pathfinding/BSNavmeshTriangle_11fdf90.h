// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle::Write, BSNavmeshTriangle::Read, BSNavmeshTriangle::flags, WriteIndices, a_indices, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSNavmeshTriangleDoorPortal_11ebc40.h"

class BSPathingStreamRead;

// Writes three indices in order.
inline void WriteIndices(BSPathingStreamWrite* a_stream, const std::uint16_t (&a_indices)[3])
{
    const std::uint16_t* index = a_indices;
    for (std::int32_t i = 0; i < 3; ++i) {
        a_stream->WriteUInt16(*index++);
    }
}

// A navmesh triangle. Its layout and the stream it writes to are the evidence for the owner.
struct BSNavmeshTriangle
{
    // Writes the three vertex indices, the three neighbour entries and the flags.
    void Write(BSPathingStreamWrite* a_stream) const;

    // Reads the same record back.
    void Read(BSPathingStreamRead& a_stream);

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C: triangle and traversal flags, written as one value
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");
