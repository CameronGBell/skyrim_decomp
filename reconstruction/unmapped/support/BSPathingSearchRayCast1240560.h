// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB layouts; community declarations and names through the included headers; the public Fallout 3 sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing; the layouts of the pick are the CrashLogger ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h, full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpRayHitCollector, hkpClosestRayHitCollector: EXE_RTTI
// bhkPickData1240560, hkpWorldRayCastInput1240560, hkpShapeRayCastOutput1240560, hkpWorldRayCastOutput1240560: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; bhkPickData and its parts there
// from, to, enableShapeCollectionFilter, filterInfo, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: CRASHLOGGER_PDB(59818@2026.10.24)
// AddRayHit, earlyOutHitFraction, rayHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reset, SetCollector, kNoShapeKey, kPathingRayFilter, g_zeroVector19ba670, a_*, unk*: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24381 resembles hkpClosestRayHitCollector::hkpClosestRayHitCollector (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// BSPathingLocation and bhkWorld are labelled in the included pathing header.
// BSPathingSearchRayCast1240560, PathingStart1240310, SkyrimPoint1240310, MakeAabbCache, StartCast, start, boundsMin, boundsMax, world, pickData, collector, aabbCacheSize: GUESS(low) STANDIN
struct bhkPickData1240560;
class hkpClosestRayHitCollector;

// What the search starts from; the location is all that is used here.
struct PathingStart1240310
{
    std::uint8_t             unk00[0x10];  // 00
    BSPathingLocation location;     // 10
};

struct SkyrimPoint1240310
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSPathingSearchRayCast1240560
{
public:
    virtual ~BSPathingSearchRayCast1240560();  // 00

    void MakeAabbCache();  // callee at 0x1240310
    bool StartCast();      // compared: 0x1240560

    std::uint8_t               unk08[0x60];    // 08
    PathingStart1240310*       start;          // 68
    std::uint32_t              unk70;          // 70
    SkyrimPoint1240310         boundsMin;      // 74
    SkyrimPoint1240310         boundsMax;      // 80
    void*                      aabbCache;      // 90
    std::int32_t               aabbCacheSize;  // 98
    bhkWorld*           world;          // A0
    bhkPickData1240560*        pickData;       // A8
    hkpClosestRayHitCollector* collector;      // B0
};
static_assert(offsetof(BSPathingSearchRayCast1240560, boundsMin) == 0x74, "boundsMin offset");
static_assert(offsetof(BSPathingSearchRayCast1240560, aabbCache) == 0x90, "aabbCache offset");
static_assert(offsetof(BSPathingSearchRayCast1240560, collector) == 0xB0, "collector offset");

class hkpCdBody;
struct hkpCollidable;
struct hkpShapeRayCastCollectorOutput;

extern const __m128 g_zeroVector19ba670;  // data at 0x19ba670

struct hkpWorldRayCastInput1240560
{
    hkpWorldRayCastInput1240560() : enableShapeCollectionFilter(false), filterInfo(0) {}

    alignas(16) float from[4];                  // 00
    float             to[4];                    // 10
    bool              enableShapeCollectionFilter;  // 20
    std::uint32_t     filterInfo;               // 24
};
static_assert(sizeof(hkpWorldRayCastInput1240560) == 0x30, "hkpWorldRayCastInput1240560 size");

struct hkpShapeRayCastOutput1240560
{
    static constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;

    hkpShapeRayCastOutput1240560() { Reset(); }

    // Forgets the hit: the full length of the ray and no shape.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = kNoShapeKey;
        shapeKeyIndex = 0;
        shapeKeys[0] = kNoShapeKey;
    }

    alignas(16) float normal[4];      // 00
    float             hitFraction;    // 10
    std::int32_t      extraInfo;      // 14
    std::uint32_t     shapeKey;       // 18
    std::uint32_t     unk1C;          // 1C
    std::uint32_t     shapeKeys[8];   // 20
    std::int32_t      shapeKeyIndex;  // 40
};
static_assert(sizeof(hkpShapeRayCastOutput1240560) == 0x50, "hkpShapeRayCastOutput1240560 size");

struct hkpWorldRayCastOutput1240560 : hkpShapeRayCastOutput1240560
{
    hkpWorldRayCastOutput1240560() : rootCollidable(nullptr) {}

    void Reset()
    {
        rootCollidable = nullptr;
        hkpShapeRayCastOutput1240560::Reset();
    }

    const hkpCollidable* rootCollidable;  // 50
};
static_assert(sizeof(hkpWorldRayCastOutput1240560) == 0x60, "hkpWorldRayCastOutput1240560 size");

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                       // 01

    float earlyOutHitFraction;  // 08
};

// Keeps the hit that lies nearest to the start of the ray.
class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }

    hkpClosestRayHitCollector() { Reset(); }

    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // 00
    ~hkpClosestRayHitCollector() override;                                                              // 01

    void Reset()
    {
        rayHit.Reset();
        earlyOutHitFraction = 1.0f;
    }

    hkpWorldRayCastOutput1240560 rayHit;  // 10
};
static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "hkpClosestRayHitCollector size");

// A ray for the physics world and where its hits go.
struct bhkPickData1240560
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }

    bhkPickData1240560() :
        ray(g_zeroVector19ba670),
        aabbCache(nullptr),
        closestRayHitCollector(nullptr),
        allRayHitCollector(nullptr),
        allRayHitTempCollector(nullptr),
        pickFailed(false)
    {
    }

    // Only one kind of collector is used at a time.
    void SetCollector(hkpClosestRayHitCollector* a_collector)
    {
        closestRayHitCollector = a_collector;
        allRayHitCollector = nullptr;
        allRayHitTempCollector = nullptr;
    }

    hkpWorldRayCastInput1240560  rayInput;                // 00
    hkpWorldRayCastOutput1240560 rayOutput;               // 30
    __m128                       ray;                     // 90
    void*                        aabbCache;               // A0
    hkpClosestRayHitCollector*   closestRayHitCollector;  // A8
    void*                        allRayHitCollector;      // B0
    void*                        allRayHitTempCollector;  // B8
    bool                         pickFailed;              // C0
};
static_assert(offsetof(bhkPickData1240560, aabbCache) == 0xA0, "bhkPickData1240560::aabbCache offset");
static_assert(sizeof(bhkPickData1240560) == 0xD0, "bhkPickData1240560 size");
