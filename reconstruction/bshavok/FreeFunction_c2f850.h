// Source exposure: mixed (run-time type information; names and declarations from the sibling momusdigital/fnv_decomp@2b07cb3e and from the included headers; the pinned image listing; through bshavok/HkpObj_c980d0.h, bshavok/hkpCdBody_b3fce0.h: labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited in the .cpp; the declarations follow the included headers and the pinned image listing.
// hkpShape, hkpCdBody, hkTransform, hkVector4, HkpObj_c980d0, KeyCache_c980d0: from the included headers, labelled there
// hkpConvexShape: EXE_RTTI
// FindSeparatingNormalc2f850: GUESS(low) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// ConvertKeysToVertices, radius, CollisionInput_c2f850, bodyA, bodyB, transform, a_input, a_entry, a_cache, a_result, unk10, a_keys, a_count, a_vertices, shapeA, shapeB, finder, normal, motion, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E: GUESS(low); names chosen here
// BuildCache, Entry_c980d0, FindClosestPoints, cacheChanged, countA, countB, dimA, dimB, dims, entriesA, entriesB, keys: from bshavok/HkpObj_c980d0.h, labelled there
// RotateDirection, quad, shape: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include "HkpObj_c980d0.h"
#include "hkpCdBody_b3fce0.h"

// A shape made of points with a radius around them; the slots are declared up to the one that is called.
class hkpConvexShape : public hkpShape
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void ConvertKeysToVertices(const std::uint16_t* a_keys, std::int32_t a_count, Entry_c980d0* a_vertices) const;  // 0F

    float radius;  // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// The two bodies of a pair and the place of the second one seen from the first.
struct CollisionInput_c2f850
{
    const hkpCdBody* bodyA;        // 00
    const hkpCdBody* bodyB;        // 08
    std::uint8_t     unk10[0x20];  // 10
    hkTransform      transform;    // 30
};
static_assert(offsetof(CollisionInput_c2f850, transform) == 0x30, "CollisionInput_c2f850::transform offset");

void FindSeparatingNormalc2f850(const CollisionInput_c2f850& a_input, void* a_entry, KeyCache_c980d0* a_cache, hkVector4* a_result);  // compared: 0xc2f850
