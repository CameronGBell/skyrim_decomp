// Source exposure: mixed (the pinned image listing; a Fallout 4 sibling source; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; merged units; what is labelled in the included headers).
// Code origin: declarations as labelled below; the inline bodies follow the merged units named below and the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConeProjectile, Projectile, bhkCharacterController: STANDIN EXE_RTTI; partial views
// ConeProjectile::CheckLOS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConeProjectile::Function7e2c80, a_ignored, a_pick: GUESS(low); as in the merged ConeProjectile_7e2c80.h
// ImpactData, desiredTargetLoc, negativeVelocity, impacts, livingTime, Projectile::flags, origin, Actor, COL_LAYER, kUnused0, CFilter, a_rhs, quad, hkVector4: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter::GetSystemGroup, CFilter::filter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); names only
// Actor::GetCharController, GetNewSystemGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee of the first is at 0x675310, as in the merged bshavok/bhkTelekinesisListener_5c3280.h
// bhkWorld, hkpClosestRayHitCollector, hkpAllRayHitCollector, hkpAllRayHitTempCollector: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCollisionFilter, SetLayerBitfield, a_layer, a_layerBitfield, nextSystemGroup: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, hkpWorldRayCastOutput, rootCollidable, hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// filterInfo, normal, hitFraction, extraInfo, shapeKey, Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::GetFilter, a_filter, a_collidee, a_collisionLocation, a_world, kFirstFreeGroup, ToHavok, kHavokScale, a_point, result, SetStart, a_start, SetEnd, a_end: GUESS(low)
// ImpactListNode, item, next, g_vector19ba670, g_collisionFilter21a3e00, unk*, Unk_*: GUESS(low)
// TESObjectREFR, NiPoint3, NiRefObject: from the included headers, labelled there
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/bhkCollisionFilter.h:23 resembles bhkCollisionFilter::GetNewSystemGroup (opened after drafting; nothing was adapted from it; MIT)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (CFilter::GetSystemGroup); found by the origin check after drafting, not opened, nothing was adapted from it
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_2_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:206 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f00bd0.cpp:1158 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1725 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:271 resembles bhkCollisionFilter::GetNewSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "TESObjectREFR_2e6f30.h"

class bhkWorld;
class hkpClosestRayHitCollector;
class hkpAllRayHitCollector;
class hkpAllRayHitTempCollector;

// Four floats that the physics library handles together.
struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    // Copies all four lanes.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

extern const hkVector4 g_vector19ba670;  // data at 0x19ba670

// Turns game units into the units of the physics library.
constexpr float kHavokScale = 0.0142875f;

// The point in the units of the physics library.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 result;
    result.quad.m128_f32[0] = a_point.x * kHavokScale;
    result.quad.m128_f32[1] = a_point.y * kHavokScale;
    result.quad.m128_f32[2] = a_point.z * kHavokScale;
    result.quad.m128_f32[3] = 0.0f;
    return result;
}

// The collision layers, as far as they are used here.
enum class COL_LAYER : std::uint32_t
{
    kUnused0 = 43
};

// A collision filter word: the low seven bits are the layer, the high sixteen the group.
struct CFilter
{
    // The group whose members do not collide with each other.
    std::uint32_t GetSystemGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 0
};

// Decides which layers and groups of the physics world meet. Partial view.
class bhkCollisionFilter
{
public:
    void SetLayerBitfield(int a_layer, std::uint64_t a_layerBitfield);  // callee at 0x107cb70

    // Takes the next collision group. After the last one the count starts again behind the numbers that are kept free.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = kFirstFreeGroup;
        }
        return nextSystemGroup;
    }

    static constexpr std::uint32_t kFirstFreeGroup = 10;

    std::uint8_t  unk000[0x4C];     // 000
    std::uint32_t nextSystemGroup;  // 04C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// Moves an actor through the physics world. Partial view.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Unk_02();                                         // 02
    virtual void Unk_03();                                         // 03
    virtual void Unk_04();                                         // 04
    virtual void Unk_05();                                         // 05
    virtual void Unk_06();                                         // 06
    virtual void Unk_07();                                         // 07
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08

    // The controller's collision filter.
    CFilter GetFilter() const
    {
        CFilter filter;
        GetCollisionFilterInfo(filter);
        return filter;
    }
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};

// The start and end of a ray and what it can hit.
struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false), filterInfo(0) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// Where a ray hit a shape.
struct hkpShapeRayCastOutput
{
    hkpShapeRayCastOutput() { Reset(); }

    // Forgets the hit.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKeyIndex = 0;
        shapeKey = 0xFFFFFFFF;
        shapeKeys[0] = 0xFFFFFFFF;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint32_t shapeKey;       // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint32_t unk44[3];       // 44
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// Where a ray hit something in the world.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    const void*   rootCollidable;  // 50
    std::uint64_t unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// A ray for the physics world and where its hits go.
struct bhkPickData
{
    bhkPickData() :
        ray(g_vector19ba670), aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr), pickFailed(false)
    {}

    // Sets where the ray starts.
    void SetStart(const hkVector4& a_start) { rayInput.from = a_start; }

    // Sets where the ray ends. guess: a ray of zero says that the end counts.
    void SetEnd(const hkVector4& a_end)
    {
        ray = g_vector19ba670;
        rayInput.to = a_end;
    }

    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    unsigned char*             aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData size");

// One hit of a projectile. Partial view.
struct ImpactData
{
    NiPoint3 desiredTargetLoc;  // 00
    NiPoint3 negativeVelocity;  // 0C
};

// One link of the hits of a projectile; the first one is part of the projectile.
struct ImpactListNode
{
    ImpactData*     item;  // 00
    ImpactListNode* next;  // 08
};

// Something that was fired. Partial view: its slots and the members between the named ones are left out.
class Projectile : public TESObjectREFR
{
public:
    ImpactListNode impacts;      // 0A0
    std::uint64_t  unk0B0[29];   // 0B0
    std::uint32_t  unk198;       // 198
    float          livingTime;   // 19C
    std::uint64_t  unk1A0[6];    // 1A0
    std::uint32_t  unk1D0;       // 1D0
    std::uint32_t  flags;        // 1D4
    std::uint64_t  unk1D8;       // 1D8
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that spreads like a cone. Partial view.
class ConeProjectile : public Projectile
{
public:
    bool CheckLOS(TESObjectREFR* a_collidee, bhkWorld* a_world, const NiPoint3& a_collisionLocation);  // compared: 0x7e2920
    // Whether nothing but the shooter and a_ignored stands in the way.
    bool Function7e2c80(TESObjectREFR* a_ignored, bhkWorld* a_world, bhkPickData& a_pick);  // callee at 0x7e2c80

    std::uint64_t unk1E0[2];  // 1E0
    NiPoint3      origin;     // 1F0
};
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "ConeProjectile::origin offset");
