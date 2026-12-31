// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeView, Unk00, Unk01, Unk02, GetAabb, Query, CollideShapeTriangle, ProcessLeaf, tolerance, dispatcher, shape, collector, hasHit, unk29, HasOverlap, Collide, unk00, unk48, tree: GUESS(low); offsets and sizes are from the listing
// hkgpMeshTree: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkgpMesh (hkgpAbstractMesh<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapeView
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual const hkAabb& GetAabb(hkAabb& a_out) const;
};
class hkgpMeshTree
{
public:
    void Query(const hkAabb& a_aabb, void* a_visitor) const;  // callee at 0x113bf30
};
class CollideShapeTriangle
{
public:
    // No hit yet, and nobody to tell.
    CollideShapeTriangle(const hkpShapeView* a_shape, float a_tolerance, void* a_dispatcher, bool a_unk29) :
        tolerance(a_tolerance), dispatcher(a_dispatcher), shape(a_shape), collector(nullptr), hasHit(false), unk29(a_unk29)
    {}
    virtual void ProcessLeaf();
    float               tolerance;   // 08
    void*               dispatcher;  // 10
    const hkpShapeView* shape;       // 18
    void*               collector;   // 20
    bool                hasHit;      // 28
    bool                unk29;       // 29
};
class hkgpMesh
{
public:
    bool HasOverlap(const hkpShapeView* a_shape, float a_tolerance, bool a_unk3) const;
    bool Collide(const hkpShapeView* a_shape, void* a_collector, float a_tolerance, bool a_unk4) const;
    std::uint8_t  unk00[0x40];  // 00
    void*         dispatcher;   // 40
    std::uint8_t  unk48[0x8];   // 48
    hkgpMeshTree  tree;         // 50
};
