// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_identityTransform, Append, Fetch, unk00, GeometryLists, numVertices, unk0C, numTriangles, hkgpMeshRepair, Rebuild, unk010, unk018, unk020, unk028, unk030, unk038, unk040, unk048, unk0D0, unk0E0, unk0F0, unk100, unk108, unk10C, unk110, unk114: GUESS(low); offsets and sizes are from the listing
// hkgpMesh: EXE_RTTI STANDIN; only what these functions need is declared
// Bases left out: hkgpMesh (hkgpAbstractMesh<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern const hkTransform g_identityTransform;
class hkgpMesh : public hkReferencedObject
{
public:
    hkgpMesh();           // callee at 0x113fef0
    virtual ~hkgpMesh();  // callee at 0x113ffc0
    void Append(const void* a_geometry, const hkTransform& a_transform, std::int32_t a_material, bool a_unk4, bool a_unk5);  // callee at 0x11442a0
    void Fetch(void* a_geometry, std::int32_t a_flags) const;                                                                 // callee at 0x11440d0
    void*          unk010;        // 010
    void*          unk018;        // 018
    std::int32_t   unk020;        // 020
    void*          unk028;        // 028
    void*          unk030;        // 030
    std::int32_t   unk038;        // 038
    void*          unk040;        // 040
    std::uint8_t   unk048[0x88];  // 048
    hkArray<void*> unk0D0;        // 0D0
    hkArray<void*> unk0E0;        // 0E0
    hkArray<void*> unk0F0;        // 0F0
    void*          unk100;        // 100
    std::uint32_t  unk108;        // 108
    float          unk10C;        // 10C
    float          unk110;        // 110
    std::uint8_t   unk114[0xC];   // 114
};
struct GeometryLists
{
    std::uint8_t unk00[0x8];    // 00
    std::int32_t numVertices;   // 08
    std::uint8_t unk0C[0xC];    // 0C
    std::int32_t numTriangles;  // 18
};
class hkgpMeshRepair
{
public:
    static void Rebuild(GeometryLists& a_geometry);
};
