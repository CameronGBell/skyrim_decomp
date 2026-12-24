// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layouts; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the array's destructor follows the merged unit unmapped/support/FreeFunction_202480 (0x202480). The array and its allocator come from the shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllRayHitCollector, hkpRayHitCollector: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAllRayHitCollector::hits, hkpRayHitCollector::earlyOutHitFraction, hkpWorldRayCastOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// AddRayHit, hkpCdBody, hkpShapeRayCastCollectorOutput: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim_shared/inventory/SpecificItemCollector_4042f0.h, which leaves the destructor out
// hkpAllRayHitCollector::~hkpAllRayHitCollector, hkpRayHitCollector::~hkpRayHitCollector, HitArray1061760, storage: GUESS(low)
// kDontDeallocate: GUESS(low); the name it has in the merged header bshavok/hkpWorld_b5a190.h
// hkpShapeRayCastCollectorOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk1C, unk44, unk58, kInvalidKey, kNoInfo, kHitCapacity, reset: GUESS(low)
// The merged Obj1061bd0.h has 0x1061760 as Base1061bd0::~Base1061bd0, a placeholder for this class
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;

// One hit of a ray cast; a fresh one holds the farthest fraction and no keys.
struct hkpWorldRayCastOutput
{
    static constexpr std::uint32_t kInvalidKey = 0xFFFFFFFF;
    static constexpr int kNoInfo = -1;

    hkpWorldRayCastOutput() :
        hitFraction(1.0f),
        extraInfo(kNoInfo),
        shapeKey(kInvalidKey),
        shapeKeyIndex(0)
    {
        shapeKeys[0] = kInvalidKey;
        rootCollidable = nullptr;
    }

    float normal[4];              // 00
    float hitFraction;            // 10
    int extraInfo;                // 14
    std::uint32_t shapeKey;       // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    int shapeKeyIndex;            // 40
    std::uint32_t unk44[3];       // 44
    const void* rootCollidable;   // 50
    std::uint64_t unk58;          // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// An array with room for eight hits in place; it gives its storage back when it owns it. The CrashLogger layout of the collector
// names it hkInplaceArray. The merged hkInplaceArray in bshavok/hkpWorld_b5a190.h frees its storage the same way, but its
// destructor does not reset the pointer and the capacity afterwards, as this one does.
struct HitArray1061760 : hkArray<hkpWorldRayCastOutput>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);
    static constexpr int kHitCapacity = 8;

    // Starts with no hits, in the array's own storage, which is never freed.
    HitArray1061760() :
        hkArray<hkpWorldRayCastOutput>{storage, 0, kDontDeallocate | kHitCapacity}
    {
    }

    ~HitArray1061760()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(hkpWorldRayCastOutput)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    hkpWorldRayCastOutput storage[kHitCapacity];  // 10
};
static_assert(sizeof(HitArray1061760) == 0x310, "HitArray1061760 size");

// The merged SpecificItemCollector_4042f0.h declares this class without the destructor in slot 1 of its table. The destructor
// compared here ends by running it.
class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                  // 01

    float earlyOutHitFraction;  // 08
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector size");

class hkpAllRayHitCollector : public hkpRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) override;  // 00
    hkpAllRayHitCollector();                                                                       // compared: 0x6b9ee0
    ~hkpAllRayHitCollector() override;                                                             // 01, compared: 0x1061760

    // Forgets every hit and sets the early-out fraction back to one.
    void reset()
    {
        hits._size = 0;
        earlyOutHitFraction = 1.0f;
    }

    HitArray1061760 hits;  // 10
};
static_assert(offsetof(hkpAllRayHitCollector, hits) == 0x10, "hkpAllRayHitCollector::hits offset");
static_assert(sizeof(hkpAllRayHitCollector) == 0x320, "hkpAllRayHitCollector size");
