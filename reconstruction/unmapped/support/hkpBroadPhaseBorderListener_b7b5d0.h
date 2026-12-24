// Source exposure: mixed (sibling decompilation, community declarations, class names from the image's RTTI, 2013 Skyrim map names, the pinned image listing).
// Code origin: adapted from the sibling decompilation; the sources are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseBorderListener: STANDIN OBSERVED; the name in the RTTI of the table that holds the functions; partial view
// addCollisionPair, removeCollisionPair: SYMBOLS(tesv-2013-map); the sibling decompilation has them in hkpBroadPhaseListener too
// hkpBroadPhaseBorderListener::addCollisionPair: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body
// hkpPhantom_b7b5d0, hkpPhantomType, hkAabb, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPhantomOwner, kPhaseBorder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpWorldObject::BroadPhaseType there
// hkpBroadPhaseListener_b7b5d0, hkpTypedBroadPhaseHandlePair_b7b5d0, a, b, GetCollidable, GetPhantom: GUESS(low) STANDIN
// Adapted bodies: see the .cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpWorldObject_b5dc00.h"

struct hkAabb;
enum class hkpPhantomType;

// The value of m_type in the handle of a collidable that belongs to a phantom.
constexpr char kPhantomOwner = 2;

// The value of m_type in the handle of an object that marks the border of the broad phase.
constexpr char kPhaseBorder = 3;

// The hkpPhantom in Globals_b6f9a0.h has no virtual functions, so it cannot express the calls made here.
class hkpPhantom_b7b5d0 : public hkpWorldObject
{
public:
    virtual hkpPhantomType GetType() const = 0;                                                        // 06
    virtual void           CalcAabb(hkAabb& a_aabb) = 0;                                               // 07
    virtual void           AddOverlappingCollidable(hkpLinkedCollidable* a_collidable) = 0;            // 08
    virtual bool           IsOverlappingCollidableAdded(const hkpLinkedCollidable* a_collidable) = 0;  // 09
    virtual void           RemoveOverlappingCollidable(hkpLinkedCollidable* a_collidable) = 0;         // 0A
};

// Two objects whose boxes start or stop to overlap. The pair in hkpWorld_b5a190.h comes with a handle
// type that conflicts with the one in hkpWorldObject_b5dc00.h.
class hkpTypedBroadPhaseHandlePair_b7b5d0
{
public:
    hkpTypedBroadPhaseHandle* a;  // 00
    hkpTypedBroadPhaseHandle* b;  // 08
};

// Returns the collidable that a_handle is a member of. A handle stores its own distance to it.
inline hkpLinkedCollidable* GetCollidable(hkpTypedBroadPhaseHandle* a_handle)
{
    return reinterpret_cast<hkpLinkedCollidable*>(reinterpret_cast<char*>(a_handle) + a_handle->m_ownerOffset);
}

// Returns the phantom that a_collidable is a member of. A collidable stores its own distance to it.
inline hkpPhantom_b7b5d0* GetPhantom(hkpLinkedCollidable* a_collidable)
{
    return reinterpret_cast<hkpPhantom_b7b5d0*>(reinterpret_cast<char*>(a_collidable) + a_collidable->m_ownerOffset);
}

// The hkpBroadPhaseListener in Globals_b7b4f0.h has no virtual functions, so nothing can override them.
class hkpBroadPhaseListener_b7b5d0
{
public:
    virtual ~hkpBroadPhaseListener_b7b5d0();                                            // 00
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) = 0;     // 01
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) = 0;  // 02
};

// Tells the phantoms at the border of the world which objects reach or leave them.
class hkpBroadPhaseBorderListener : public hkReferencedObject, public hkpBroadPhaseListener_b7b5d0
{
public:
    ~hkpBroadPhaseBorderListener() override;
    void addCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;     // compared: 0xb7b5d0
    void removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;  // at 0xb7b660, declared only
};
static_assert(sizeof(hkpBroadPhaseBorderListener) == 0x18, "hkpBroadPhaseBorderListener size");
static_assert(offsetof(hkpLinkedCollidable, m_ownerOffset) == 0x20, "hkpLinkedCollidable m_ownerOffset offset");
static_assert(offsetof(hkpTypedBroadPhaseHandle, m_type) == 0x04, "hkpTypedBroadPhaseHandle m_type offset");
