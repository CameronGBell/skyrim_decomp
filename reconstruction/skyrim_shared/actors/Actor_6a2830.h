// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from sibling symbol files (the 2013 linker map and the Fallout 4 PDB); community declarations; a name from the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the pick views follow the merged skyrim_shared/actors/Actor_74b910.h; the bodies named under "Adapted bodies" come from merged headers; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock::WorldLock and WorldLock::~WorldLock from the merged bshavok/bhkRigidBody.h (MIT), with the constructor argument of the merged bshavok/bhkWorld_104ac30.h; ToHavok6a2830 and the pick view members Reset, SetTo and SetCollector from the merged skyrim_shared/actors/Actor_74b910.h.
// Actor, TESObjectREFR, TESObjectCELL, bhkCharacterController, hkpRayHitCollector, hkpClosestRayHitCollector, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// OBJ_REFR, hkpBroadPhase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess6a2830: GUESS(low) STANDIN; partial view of ActorProcess
// Actor::RequestLOS, ActorProcess6a2830::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24)
// objectReference, angle, location, data, parentCell, Get3D2, currentProcess, dialogueItemTarget, currentCombatTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CalculateLOSLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LosLocation6a2830, kNone, kEyes, kHead, kTorso, kLowerBody: GUESS(low)
// Function3ccaa0, GetEyeHeight685b30, Function687450, a_fromEyes: GUESS(low); as in the merged skyrim_shared/actors/Actor_785fe0.h
// GetHeadingTo, GetEyeLocation, ReadCollisionFilter, ActorPointer6a2830, targetActor, viewCone, point, losLocation: GUESS(low)
// CollisionFilter6a2830, CollisionFilter6a2830::filter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CFilter there
// OnLayer, kGroupMask, a_out: GUESS(low)
// bhkCharacterController::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess6a2830::GetCharacterController, a_filter: GUESS(low); ActorProcess::GetCharacterController_14067BDF0 in CrashLogger
// SpecificItemCollector: STANDIN EXE_RTTI
// hkpRayHitCollector::AddRayHit, hkpClosestRayHitCollector::AddRayHit, earlyOutHitFraction, rayHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpecificItemCollector::AddRayHit, SpecificItemCollector::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// minHitFraction: SYMBOLS(fo4-pdb)
// ShapeRayCastOutput6a2830, WorldRayCastOutput6a2830, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpShapeRayCastOutput and hkpWorldRayCastOutput there
// WorldRayCastInput6a2830, from, to, enableShapeCollectionFilter, filterInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorldRayCastInput there
// PickData6a2830, rayInput, rayOutput, ray, PickData6a2830::aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkPickData there
// hkpAllRayHitCollector, hkpAllRayHitTempCollector: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// hkpCdBody, hkpCollidable, hkpShapeRayCastCollectorOutput: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// Reset, SetTo, SetCollector, kNoShapeKey, body, hitOutput, a_layer, a_owner, a_to, a_collector, ToHavok6a2830: GUESS(low)
// TES6a2830, a_pickData: GUESS(low) STANDIN; TES in the community headers
// TES6a2830::Pick: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::FindReferenceFor3D: CRASHLOGGER_PDB(59818@2026.10.24)
// object: GUESS(low)
// IncludePoint: GUESS(low)
// GetAabbCacheSize, CalcAabbCache, a_aabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_cache: GUESS(low)
// AhkpWorld6a2830, AhkpWorld6a2830::userData, AhkpWorld6a2830::broadPhase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ahkpWorld there
// GetWorld1, GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_world, a_mode, owner: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// GetBlockSize, a_numBytes: GUESS(low)
// hkLifoAllocator: from bshavok/hkLifoAllocator_bf6460.h; hkVector4, hkAabb, g_vector19ba670: from bshavok/hkReferencedObject_af3a50.h; labelled there
// cellFlags, cellGameFlags, cellState, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLOS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a value of COL_LAYER there
// g_detectionViewConeSetting, g_tes32303b8, g_player3230778, g_actor31df300, kWorldToHavok, kDegToRad, kFullTurn, kCellAttached, Slot*, unk*: GUESS(low)
// NiAVObject, NiPoint3: from gamebryo/nimain/NiAVObject_fd90b0.h; BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager18ff80: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h; Setting: from bsmain/Setting_675110.h; labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkLifoAllocator_bf6460.h"
#include "bsmain/Setting_675110.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"
#include "../forms/TESForm.h"

class Actor;
struct hkpCdBody;
struct hkpCollidable;
struct hkpShapeRayCastCollectorOutput;
struct hkpAllRayHitCollector;
struct hkpAllRayHitTempCollector;

// The length of one game unit in the physics world.
constexpr float kWorldToHavok = 0.0142875f;
constexpr float kDegToRad = 0.0174532924f;
constexpr float kFullTurn = 6.28318531f;

// The collision layer of line-of-sight rays.
constexpr std::int32_t kLOS = 41;

// A collision filter word: the layer in the low seven bits, then flags, and the group in the high half.
struct CollisionFilter6a2830
{
    static constexpr std::uint32_t kGroupMask = 0xFFFF0000;

    // The same group on another layer, without flags.
    std::uint32_t OnLayer(std::uint32_t a_layer) const { return (filter & kGroupMask) | a_layer; }

    std::uint32_t filter;  // 00
};
static_assert(sizeof(CollisionFilter6a2830) == 0x4, "CollisionFilter6a2830 size");

// Partial view of bhkCharacterController: the slots that are not used are named by number.
class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07();
    virtual void GetCollisionFilterInfo(CollisionFilter6a2830& a_filter) const;  // 08
};

// Partial view of ActorProcess: only the two functions used here.
class ActorProcess6a2830
{
public:
    bhkCharacterController* GetCharacterController();  // callee at 0x722110
    NiAVObject*             GetHeadNode() const;       // callee at 0x727440
};

// What a ray cast reports about the shape it hits.
struct ShapeRayCastOutput6a2830
{
    static constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;

    ShapeRayCastOutput6a2830() { Reset(); }

    // Forgets the hit: the full length of the ray and no shape.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = kNoShapeKey;
        shapeKeyIndex = 0;
        shapeKeys[0] = kNoShapeKey;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint32_t shapeKey;       // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(sizeof(ShapeRayCastOutput6a2830) == 0x50, "ShapeRayCastOutput6a2830 size");

// The same with the body that was hit.
struct WorldRayCastOutput6a2830 : ShapeRayCastOutput6a2830
{
    WorldRayCastOutput6a2830() : rootCollidable(nullptr) {}

    const hkpCollidable* rootCollidable;  // 50
};
static_assert(sizeof(WorldRayCastOutput6a2830) == 0x60, "WorldRayCastOutput6a2830 size");

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitOutput) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                     // 01

    float earlyOutHitFraction;  // 08
};

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitOutput) override;  // 00

    WorldRayCastOutput6a2830 rayHit;  // 10
};
static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "hkpClosestRayHitCollector size");

// Keeps the closest hit that the filter of the owner lets through.
class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    SpecificItemCollector(std::int32_t a_layer, Actor* a_owner);                                       // callee at 0x404230
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitOutput) override;  // 00

    CollisionFilter6a2830 filter;          // 70
    float                 minHitFraction;  // 74
    std::uint64_t         unk78;           // 78
};
static_assert(sizeof(SpecificItemCollector) == 0x80, "SpecificItemCollector size");

// Scales a point of the game world to the physics world.
inline void ToHavok6a2830(hkVector4& a_out, const NiPoint3& point)
{
    a_out.quad.m128_f32[0] = point.x * kWorldToHavok;
    a_out.quad.m128_f32[1] = point.y * kWorldToHavok;
    a_out.quad.m128_f32[2] = point.z * kWorldToHavok;
    a_out.quad.m128_f32[3] = 0.0f;
}

// Grows the box until the point, four aligned floats, is inside.
inline void IncludePoint(hkAabb& a_aabb, const float* point)
{
    a_aabb.min.quad = _mm_min_ps(a_aabb.min.quad, _mm_load_ps(point));  // the smaller of each lane
    a_aabb.max.quad = _mm_max_ps(a_aabb.max.quad, _mm_load_ps(point));  // the larger of each lane
}

struct WorldRayCastInput6a2830
{
    WorldRayCastInput6a2830() : enableShapeCollectionFilter(false), filterInfo(0) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(WorldRayCastInput6a2830) == 0x30, "WorldRayCastInput6a2830 size");

// A ray for the physics world and where its hits go.
struct PickData6a2830
{
    PickData6a2830() :
        ray(g_vector19ba670),
        aabbCache(nullptr),
        closestRayHitCollector(nullptr),
        allRayHitCollector(nullptr),
        allRayHitTempCollector(nullptr),
        pickFailed(false)
    {
    }

    // The end point is absolute, so the relative ray is cleared.
    void SetTo(const hkVector4& a_to)
    {
        ray = g_vector19ba670;
        rayInput.to = a_to;
    }

    // Only one kind of collector is used at a time.
    void SetCollector(hkpClosestRayHitCollector* a_collector)
    {
        closestRayHitCollector = a_collector;
        allRayHitCollector = nullptr;
        allRayHitTempCollector = nullptr;
    }

    WorldRayCastInput6a2830    rayInput;                // 00
    WorldRayCastOutput6a2830   rayOutput;               // 30
    hkVector4                  ray;                     // 90
    void*                      aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(offsetof(PickData6a2830, closestRayHitCollector) == 0xA8, "PickData6a2830::closestRayHitCollector offset");
static_assert(sizeof(PickData6a2830) == 0xD0, "PickData6a2830 size");

class TES6a2830
{
public:
    // Casts the ray in the current cell and returns the object it hits.
    NiAVObject* Pick(PickData6a2830& a_pickData);  // callee at 0x1a6f80
};

extern TES6a2830* g_tes32303b8;  // data at 0x32303b8

// Partial view of hkpBroadPhase: the slots that are not used are named by number.
class hkpBroadPhase
{
public:
    virtual ~hkpBroadPhase();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19();
    virtual std::int32_t GetAabbCacheSize() const;  // 1A
    virtual void Slot1B();
    virtual void CalcAabbCache(const hkAabb& a_aabb, void* a_cache) const;  // 1C
};

class bhkWorld;

// Partial view of ahkpWorld, the physics library's world with the link to its engine wrapper.
class AhkpWorld6a2830
{
public:
    std::uint8_t   unk000[0x88];   // 000
    hkpBroadPhase* broadPhase;     // 088
    std::uint8_t   unk090[0x3A0];  // 090
    bhkWorld*      userData;       // 430
};
static_assert(offsetof(AhkpWorld6a2830, broadPhase) == 0x88, "AhkpWorld6a2830::broadPhase offset");
static_assert(offsetof(AhkpWorld6a2830, userData) == 0x430, "AhkpWorld6a2830::userData offset");

// Partial view of bhkWorld: the slots that are not used are named by number.
class bhkWorld
{
public:
    virtual ~bhkWorld();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26();
    virtual AhkpWorld6a2830* GetWorld1();  // 27
    virtual AhkpWorld6a2830* GetWorld2();  // 28

    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope.
class WorldLock
{
public:
    WorldLock(bhkWorld& a_world, WorldLockMode a_mode) : world(a_world.GetWorld2()), mode(a_mode)
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    AhkpWorld6a2830* world;  // 00
    WorldLockMode    mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

// The size of a temporary block with room for this many bytes. Blocks are taken from the thread's allocator in steps of 128 bytes.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The state of a cell whose references are in the world.
constexpr std::uint8_t kCellAttached = 7;

// Partial view of a cell.
class TESObjectCELL : public TESForm
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0

    std::uint64_t unk20[4];       // 20
    std::uint16_t cellFlags;      // 40
    std::uint16_t cellGameFlags;  // 42
    std::uint8_t  cellState;      // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of a placed object: the slots that are not used are named by number.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // The reference that the object belongs to, or null.
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* object);  // callee at 0x2eece0

    std::uint64_t  unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// The point of an actor that a line of sight is drawn to.
enum LosLocation6a2830 : std::int32_t
{
    kNone,
    kEyes,
    kHead,
    kTorso,
    kLowerBody
};

extern Setting g_detectionViewConeSetting;  // data at 0x209ee20
extern Actor*  g_player3230778;             // data at 0x3230778, the player
extern Actor*  g_actor31df300;              // data at 0x31df300, the player's actor

// Partial view of a person or creature.
class Actor : public TESObjectREFR
{
public:
    LosLocation6a2830 RequestLOS(Actor* targetActor, float viewCone);  // compared: 0x6a2830

    bool     Function3ccaa0() const;                                    // callee at 0x3ccaa0; guess: whether the actor is crouched, swimming or on a mount
    float    GetEyeHeight685b30(bool a_fromEyes) const;                 // callee at 0x685b30
    float    Function687450() const;                                    // callee at 0x687450; guess: the eye level above the feet
    NiPoint3 CalculateLOSLocation(LosLocation6a2830 losLocation) const; // callee at 0x6a30c0
    float    GetHeadingTo(const NiPoint3& point);                       // callee at 0x6a32c0

    // The place of the eyes: the head node, or else the eye level, which is lower in the poses Function3ccaa0 tells about.
    NiPoint3 GetEyeLocation() const
    {
        NiPoint3          eyes = data.location;
        const NiAVObject* node;
        if (currentProcess && (node = currentProcess->GetHeadNode()) != nullptr) {
            eyes = node->world.translate;
        } else if (Function3ccaa0()) {
            eyes.z += GetEyeHeight685b30(true);
        } else {
            eyes.z += Function687450();
        }
        return eyes;
    }

    // The collision filter of the character controller; empty without one.
    CollisionFilter6a2830 ReadCollisionFilter() const
    {
        const bhkCharacterController* controller = currentProcess ? currentProcess->GetCharacterController() : nullptr;
        if (controller) {
            CollisionFilter6a2830 filter;
            controller->GetCollisionFilterInfo(filter);
            return filter;
        }
        return CollisionFilter6a2830{ 0 };
    }

    std::uint64_t          unk068[18];           // 068
    ActorProcess6a2830*    currentProcess;       // 0F8
    std::uint32_t          dialogueItemTarget;   // 100
    BSPointerHandle<Actor> currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");

using ActorPointer6a2830 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
