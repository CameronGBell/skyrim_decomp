// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling symbol map declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ae9a0 bhkConvexVerticesShape::SaveBinary
// Adapted bodies: none.
#include "bhkConvexVerticesShape_10ae9a0.h"

// Save the hull settings first, then write the detached vertices and planes.
void bhkConvexVerticesShape::SaveBinary(NiStream& a_stream)
{
    bool created;
    auto* info = static_cast<bhkConvexVerticesShapeCinfo*>(Unk_2F(created));
    bhkCinfoArray<hkVector4> vertices;
    bhkCinfoArray<hkVector4> planes;
    vertices.swap(info->unk08);
    planes.swap(info->unk18);

    if (a_stream.saveLittleEndian != true) {
        const auto recordSize = Unk_2C();
        SwapArrayHeader(info, recordSize, &info->unk08);
        SwapArrayHeader(info, recordSize, &info->unk18);
    }
    bhkConvexShape::SaveBinary(a_stream);
    SaveVectors(a_stream, vertices);
    SaveVectors(a_stream, planes);
    Unk_2B(created);

    if (!created && a_stream.saveLittleEndian != true) {
        const auto recordSize = Unk_2C();
        SwapArrayHeader(info, recordSize, &info->unk08);
        SwapArrayHeader(info, recordSize, &info->unk18);
    }
}
