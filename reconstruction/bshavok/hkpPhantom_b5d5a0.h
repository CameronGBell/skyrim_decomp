// Source exposure: mixed (sibling decompilation; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkpCdBody_b3fce0.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's SyncOverlap; layouts and slots checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworld.cpp:9322
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/world/hkpworld.cpp:11390 resembles SyncOverlap (opened after the first one; the same function)
// SyncOverlap, added, phantom, filter: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpPhantom: EXE_RTTI STANDIN; a partial view, the merged hkpPhantom_b6f4f0.h has the whole class
// hkWorldOperation::Result, SetShape, UpdateShape, GetMotionState, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, GetClassType, CalcContentStatistics, world, userData, collidable, a_collector, a_class, a_shape, a_shapeModifier, a_aabb, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPhantomBroadPhaseType: GUESS(low); as in the merged hkpSimpleShapePhantom_b62b90.h
// GetOwningPhantom, ownCollidable, otherAdded: GUESS(low)
// hkBool, hkAabb, hkpShape, hkpCollidable, hkpCollisionFilter, hkReferencedObject, hkClass, hkStatisticsCollector: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkMotionState;
class hkpShapeModifier;
class hkpWorld;
enum class hkpPhantomType;
namespace hkWorldOperation
{
    enum class Result;
}

// A region of the world that notices what overlaps it. The merged hkpPhantom_b6f4f0.h cannot be included here:
// its test for an overlap gives a plain bool, and this one gives Havok's own.
class hkpPhantom : public hkReferencedObject
{
public:
    // The kind of broad phase object that a phantom is.
    static constexpr std::int32_t kPhantomBroadPhaseType = 2;

    virtual const hkClass* GetClassType() const;                                                                     // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);                                              // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);                                 // 04
    virtual hkMotionState* GetMotionState() = 0;                                                                     // 05
    virtual hkpPhantomType GetType() const = 0;                                                                      // 06
    virtual void           CalcAabb(hkAabb& a_aabb) = 0;                                                             // 07
    virtual void           AddOverlappingCollidable(hkpCollidable* a_collidable) = 0;                                // 08
    virtual hkBool         IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) = 0;                      // 09
    virtual void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) = 0;                             // 0A

    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpPhantom, collidable) == 0x20, "hkpPhantom::collidable offset");
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");
static_assert(offsetof(hkpCollidable, type) == 0x28, "hkpCollidable::type offset");

// Returns the phantom that a collidable is a part of. Only for a collidable of the phantom kind.
inline hkpPhantom* GetOwningPhantom(hkpCollidable* a_collidable)
{
    // RULE-EXCEPTION: R4, the distance to the owner is a value stored in the object, so no member access can express it
    return reinterpret_cast<hkpPhantom*>(reinterpret_cast<char*>(a_collidable) + a_collidable->ownerOffset);
}

// Brings the overlap of a phantom and a collidable in line with a collision filter.
void SyncOverlap(hkpPhantom* phantom, hkpCollidable* a_collidable, const hkpCollisionFilter* filter);  // compared: 0xb5d5a0
