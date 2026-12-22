// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// 0x11fdf90 BSNavmeshTriangle::Write
// CI hash: 0x11fdf90 ?Write@BSNavmeshTriangle@@QEBAXPEAVBSPathingStreamWrite@@@Z
// Adapted bodies: none.
#include "BSNavmeshTriangle_11fdf90.h"

// Serialises the triangle record.
void BSNavmeshTriangle::Write(BSPathingStreamWrite* a_stream) const
{
    WriteIndices(a_stream, vertices);
    WriteIndices(a_stream, triangles);
    a_stream->WriteUInt32(flags);
}
