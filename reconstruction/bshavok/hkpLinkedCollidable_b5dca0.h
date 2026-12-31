// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; CrashLogger PDB layout hints).
// Code origin: declarations follow the cited sibling, with the offsets of the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpLinkedCollidable.h:29, include/hkpCollidable.h:71, include/hkpCdBody.h:22 (CC0-1.0)
// hkpLinkedCollidable, hkpCollidable, hkpCdBody, hkpTypedBroadPhaseHandle, BoundingVolumeData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// m_shape, m_shapeKey, m_motion, m_parent, m_ownerOffset, m_forceCollideOntoPpu, m_shapeSizeOnSpu, m_broadPhaseHandle, m_boundingVolumeData, m_allowedPenetrationDepth, m_collisionEntries, m_id, m_type, m_objectQualityType, m_collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// m_min, m_expansionMin, m_expansionShift, m_max, m_expansionMax, m_numChildShapeAabbs, m_capacityChildShapeAabbs, m_childShapeAabbs, m_childShapeKeys: CRASHLOGGER_PDB(59818@2026.10.24)
// Partial views: the classes hold what the constructor needs, with untyped pointers.
// CollisionEntryArray, SetOwner, data, size, capacityAndFlags, unk1F, unk24, a_shape, a_motion, a_type, a_owner: GUESS(low)
// Adapted bodies: the constructors of hkpCdBody and hkpTypedBroadPhaseHandle, from the sibling headers of the same names (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpTypedBroadPhaseHandle
{
    hkpTypedBroadPhaseHandle(std::int8_t a_type)
    {
        m_id = 0;
        m_type = a_type;
        m_collisionFilterInfo = 0;
        m_ownerOffset = 127;
        m_objectQualityType = -1;
    }

    void SetOwner(const void* a_owner)
    {
        m_ownerOffset = static_cast<std::int8_t>(
            reinterpret_cast<const char*>(a_owner) - reinterpret_cast<const char*>(this));
    }

    std::uint32_t m_id;                   // 00
    std::int8_t   m_type;                 // 04
    std::int8_t   m_ownerOffset;          // 05
    std::int8_t   m_objectQualityType;    // 06
    std::uint32_t m_collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0x0C, "hkpTypedBroadPhaseHandle size");

struct BoundingVolumeData
{
    BoundingVolumeData();

    std::uint32_t  m_min[3];                   // 00
    std::uint8_t   m_expansionMin[3];          // 0C
    std::uint8_t   m_expansionShift;           // 0F
    std::uint32_t  m_max[3];                   // 10
    std::uint8_t   m_expansionMax[3];          // 1C
    std::uint8_t   unk1F;                      // 1F
    std::uint16_t  m_numChildShapeAabbs;       // 20
    std::uint16_t  m_capacityChildShapeAabbs;  // 22
    std::uint32_t  unk24;                      // 24
    void*          m_childShapeAabbs;          // 28
    std::uint32_t* m_childShapeKeys;           // 30
};
static_assert(sizeof(BoundingVolumeData) == 0x38, "BoundingVolumeData size");

struct CollisionEntryArray
{
    CollisionEntryArray() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000U))
    {}

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(CollisionEntryArray) == 0x10, "CollisionEntryArray size");

// Partial view of hkpCdBody.
class hkpCdBody
{
public:
    hkpCdBody(void* a_shape, void* a_motion)
    {
        m_shape = a_shape;
        m_motion = a_motion;
        m_parent = nullptr;
        m_shapeKey = 0xFFFFFFFFU;
    }

    void*         m_shape;     // 00
    std::uint32_t m_shapeKey;  // 08
    void*         m_motion;    // 10
    void*         m_parent;    // 18
};

// Partial view of hkpCollidable.
class hkpCollidable : public hkpCdBody
{
public:
    hkpCollidable(void* a_shape, void* a_motion, std::int8_t a_type) :
        hkpCdBody(a_shape, a_motion),
        m_ownerOffset(0),
        m_broadPhaseHandle(a_type),
        m_boundingVolumeData(),
        m_allowedPenetrationDepth(-1.0f)
    {
        m_broadPhaseHandle.SetOwner(this);
        m_shapeSizeOnSpu = 0;
        m_forceCollideOntoPpu = 8;
    }

    std::int8_t                     m_ownerOffset;              // 20
    std::uint8_t                    m_forceCollideOntoPpu;      // 21
    std::uint16_t                   m_shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle        m_broadPhaseHandle;         // 24
    BoundingVolumeData              m_boundingVolumeData;       // 30
    float                           m_allowedPenetrationDepth;  // 68
};

// Partial view of hkpLinkedCollidable for its constructor.
class hkpLinkedCollidable : public hkpCollidable
{
public:
    hkpLinkedCollidable(void* a_shape, void* a_motion, std::int8_t a_type);

    CollisionEntryArray             m_collisionEntries;         // 70
};
static_assert(offsetof(hkpLinkedCollidable, m_broadPhaseHandle) == 0x24, "m_broadPhaseHandle offset");
static_assert(offsetof(hkpLinkedCollidable, m_boundingVolumeData) == 0x30, "m_boundingVolumeData offset");
static_assert(offsetof(hkpLinkedCollidable, m_allowedPenetrationDepth) == 0x68, "m_allowedPenetrationDepth offset");
static_assert(offsetof(hkpLinkedCollidable, m_collisionEntries) == 0x70, "m_collisionEntries offset");
