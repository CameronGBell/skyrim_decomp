// Source exposure: mixed (the pinned image listing and its type information; CrashLogger PDB names and layouts; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the array base and its allocator come from the shared headers, the in-place array is written here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllCdPointCollector: EXE_RTTI; the type descriptor of its virtual table
// hkpCdPointCollector_3ffbe0: EXE_RTTI STANDIN; the image's name is the same without the address, see the comment at the class
// AddCdPoint, Reset, hits, earlyOutDistance, hkpCdPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// hkContactPoint_3ffbe0, hkpRootCdPoint_3ffbe0, their members, hkpCollidable: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's names of the two are the same without the address
// RootCdPointArray3ffbe0, storage, a_point, unk0C: GUESS(low); the PDB types the member as hkInplaceArray<hkpRootCdPoint, 8>
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkVector4.h"

struct hkpCdPoint;
struct hkpCollidable;

// The contact of a hkpRootCdPoint_3ffbe0; hkContactPoint in the PDB.
struct hkContactPoint_3ffbe0
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint_3ffbe0) == 0x20, "hkContactPoint_3ffbe0 size");

// One contact between two root bodies; hkpRootCdPoint in the PDB. The merged declaration in bhkCharProxyController.h has
// only the member at 30 and not the size. The generated PDB header includes a second hkVector4.h, which this unit's
// include folders cannot tell from the one here.
struct hkpRootCdPoint_3ffbe0
{
    hkContactPoint_3ffbe0 contact;         // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t shapeKeyA;               // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t shapeKeyB;               // 38
};
static_assert(offsetof(hkpRootCdPoint_3ffbe0, rootCollidableB) == 0x30, "hkpRootCdPoint_3ffbe0::rootCollidableB offset");
static_assert(sizeof(hkpRootCdPoint_3ffbe0) == 0x40, "hkpRootCdPoint_3ffbe0 size");

// An array that starts in its own storage and gives a grown buffer back when it owns one.
struct RootCdPointArray3ffbe0 : hkArray<hkpRootCdPoint_3ffbe0>
{
    ~RootCdPointArray3ffbe0()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(hkpRootCdPoint_3ffbe0)));
        }
        _data = nullptr;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    hkpRootCdPoint_3ffbe0 storage[8];  // 10
};

// The image's hkpCdPointCollector, with its three virtual functions. The merged hkpCdPointCollector_3ffe90.h declares only
// the first of them, and it cannot be included beside the shared heap allocator header: each brings its own hkMemoryAllocator.
class hkpCdPointCollector_3ffbe0
{
public:
    virtual ~hkpCdPointCollector_3ffbe0() {}                 // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02, body at 0x3fff10

    float earlyOutDistance;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(hkpCdPointCollector_3ffbe0) == 0x10, "hkpCdPointCollector_3ffbe0 size");

// A collector that keeps its contacts in an array.
class hkpAllCdPointCollector : public hkpCdPointCollector_3ffbe0
{
public:
    ~hkpAllCdPointCollector() override;                  // 00, compared: 0x3ffbe0
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, body at 0xb3a140
    void Reset() override;                               // 02, body at 0x3fff00

    RootCdPointArray3ffbe0 hits;  // 10
};
static_assert(offsetof(hkpAllCdPointCollector, hits) == 0x10, "hkpAllCdPointCollector::hits offset");
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");
