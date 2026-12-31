// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; a name from a sibling symbol file (the Fallout 4 PDB); community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_74b910, Reference74b910, Form74b910: GUESS(low) STANDIN; partial views of Actor, TESObjectREFR and TESForm, named so in the run-time type information
// Actor_74b910::GetCollisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// Form74b910::Slot01 to Form74b910::Slot3A, Reference74b910::Slot3B to Reference74b910::Slot6F, unk1B, unk1C, kGroupShift: GUESS(low)
// Is3DVisible, a_object, a_inFrustum: GUESS(low)
// SceneGraph74b910: GUESS(low) STANDIN; partial view of SceneGraph, named so in the run-time type information
// SceneGraph74b910::GetAt, a_index: GUESS(low)
// NiCamera: EXE_RTTI; declared only
// NodeInFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// RayHitCollector74b910, ClosestRayHitCollector74b910, SpecificItemCollector74b910: STANDIN EXE_RTTI; hkpRayHitCollector, hkpClosestRayHitCollector and SpecificItemCollector there
// SpecificItemCollector74b910::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// minHitFraction: SYMBOLS(fo4-pdb)
// ShapeRayCastOutput74b910, WorldRayCastOutput74b910, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpShapeRayCastOutput and hkpWorldRayCastOutput there
// Reset, kNoShapeKey, unk1C, unk78, a_body, a_hitInfo, a_layer, a_owner: GUESS(low)
// MakeFilterInfo, a_group, ToHavok74b910, a_point: GUESS(low)
// WorldRayCastInput74b910, from, to, enableShapeCollectionFilter, filterInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorldRayCastInput there
// PickData74b910, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkPickData there
// hkpAllRayHitCollector, hkpAllRayHitTempCollector: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// SetFrom, SetTo, SetCollector, a_from, a_to, a_collector: GUESS(low)
// TES74b910, a_pickData: GUESS(low) STANDIN; TES in the community headers
// TES74b910::Pick, FindReferenceFor3D: CRASHLOGGER_PDB(59818@2026.10.24)
// g_worldSceneGraph74b910, g_tes74b910, g_zeroVector19ba670, kWorldToHavok, kCameraRoot: GUESS(low)
// kLOS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a value of COL_LAYER there
// CFilter, hkpCdBody, hkpCollidable, hkpShapeRayCastCollectorOutput: from skyrim_shared/inventory/SpecificItemCollector_4042f0.h, labelled there
// NiAVObject, NiNode, NiPoint3: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h, labelled there
// Get3D2, formFlags, formID, formType, inGameFormFlags, sourceFiles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddRayHit, earlyOutHitFraction, rayHit: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneGraph74b910::camera: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/inventory/SpecificItemCollector_4042f0.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class Actor_74b910;
class NiCamera;
struct hkpAllRayHitCollector;
struct hkpAllRayHitTempCollector;

// The length of one game unit in the physics world.
constexpr float kWorldToHavok = 0.0142875f;

extern const __m128 g_zeroVector19ba670;  // data at 0x19ba670

// The root of the drawn world with its camera.
class SceneGraph74b910 : public NiNode
{
public:
    // The child at that place, or null past the last one.
    NiAVObject* GetAt(std::uint32_t a_index) const
    {
        return children.GetArrayCount() <= a_index ? nullptr : GetChild(a_index);
    }

    NiPointer<NiCamera> camera;  // 128
};
static_assert(offsetof(SceneGraph74b910, camera) == 0x128, "SceneGraph74b910::camera offset");

extern NiPointer<SceneGraph74b910> g_worldSceneGraph74b910;  // data at 0x3230740

bool NodeInFrustum(NiAVObject* a_object, NiCamera* a_camera);  // callee at 0x224640

constexpr std::uint32_t kGroupShift = 16;

// A collision filter: the layer in the low half, the group in the high half.
inline std::uint32_t MakeFilterInfo(std::uint32_t a_layer, std::uint16_t a_group)
{
    return (a_group << kGroupShift) | a_layer;
}

// What a ray cast reports about the shape it hits.
struct ShapeRayCastOutput74b910
{
    static constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;

    ShapeRayCastOutput74b910() { Reset(); }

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
static_assert(sizeof(ShapeRayCastOutput74b910) == 0x50, "ShapeRayCastOutput74b910 size");

// The same with the body that was hit.
struct WorldRayCastOutput74b910 : ShapeRayCastOutput74b910
{
    WorldRayCastOutput74b910() : rootCollidable(nullptr) {}

    const hkpCollidable* rootCollidable;  // 50
};
static_assert(sizeof(WorldRayCastOutput74b910) == 0x60, "WorldRayCastOutput74b910 size");

class RayHitCollector74b910
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) = 0;  // 00
    virtual ~RayHitCollector74b910() {}                                                                    // 01

    float earlyOutHitFraction;  // 08
};

class ClosestRayHitCollector74b910 : public RayHitCollector74b910
{
public:
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // 00

    WorldRayCastOutput74b910 rayHit;  // 10
};
static_assert(sizeof(ClosestRayHitCollector74b910) == 0x70, "ClosestRayHitCollector74b910 size");

// Keeps the closest hit that the filter of the owner lets through.
class SpecificItemCollector74b910 : public ClosestRayHitCollector74b910
{
public:
    SpecificItemCollector74b910(std::int32_t a_layer, Actor_74b910* a_owner);  // callee at 0x404230
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // 00

    CFilter       filter;          // 70
    float         minHitFraction;  // 74
    std::uint64_t unk78;           // 78
};
static_assert(sizeof(SpecificItemCollector74b910) == 0x80, "SpecificItemCollector74b910 size");

// A point of the game world, scaled to the physics world.
inline __m128 ToHavok74b910(const NiPoint3& a_point)
{
    __m128 scaled;
    scaled.m128_f32[0] = a_point.x * kWorldToHavok;
    scaled.m128_f32[1] = a_point.y * kWorldToHavok;
    scaled.m128_f32[2] = a_point.z * kWorldToHavok;
    scaled.m128_f32[3] = 0.0f;
    return scaled;
}

struct WorldRayCastInput74b910
{
    WorldRayCastInput74b910() : enableShapeCollectionFilter(false), filterInfo(0) {}

    __m128        from;                         // 00
    __m128        to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(WorldRayCastInput74b910) == 0x30, "WorldRayCastInput74b910 size");

// A ray for the physics world and where its hits go.
struct PickData74b910
{
    PickData74b910() :
        aabbCache(nullptr),
        closestRayHitCollector(nullptr),
        allRayHitCollector(nullptr),
        allRayHitTempCollector(nullptr),
        pickFailed(false)
    {
    }

    void SetFrom(const NiPoint3& a_from) { rayInput.from = ToHavok74b910(a_from); }

    // The end point is absolute, so the relative ray is cleared.
    void SetTo(const NiPoint3& a_to)
    {
        const __m128 end = ToHavok74b910(a_to);
        ray = g_zeroVector19ba670;
        rayInput.to = end;
    }

    // Only one kind of collector is used at a time.
    void SetCollector(ClosestRayHitCollector74b910* a_collector)
    {
        closestRayHitCollector = a_collector;
        allRayHitCollector = nullptr;
        allRayHitTempCollector = nullptr;
    }

    WorldRayCastInput74b910            rayInput;                // 00
    WorldRayCastOutput74b910           rayOutput;               // 30
    __m128                             ray;                     // 90
    void*                              aabbCache;               // A0
    ClosestRayHitCollector74b910*      closestRayHitCollector;  // A8
    hkpAllRayHitCollector*             allRayHitCollector;      // B0
    hkpAllRayHitTempCollector*         allRayHitTempCollector;  // B8
    bool                               pickFailed;              // C0
};
static_assert(offsetof(PickData74b910, rayOutput) == 0x30, "PickData74b910::rayOutput offset");
static_assert(offsetof(PickData74b910, closestRayHitCollector) == 0xA8, "PickData74b910::closestRayHitCollector offset");
static_assert(sizeof(PickData74b910) == 0xD0, "PickData74b910 size");

class TES74b910
{
public:
    // Casts the ray in the current cell and returns the object it hits.
    NiAVObject* Pick(PickData74b910& a_pickData);  // callee at 0x1a6f80
};

extern TES74b910* g_tes74b910;  // data at 0x32303b8

class Form74b910
{
public:
    virtual ~Form74b910();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(Form74b910) == 0x20, "Form74b910 size");

class Reference74b910 :
    public Form74b910,        // 00
    public BSHandleRefObject  // 20
{
public:
    ~Reference74b910() override;  // 00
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
    static Reference74b910* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
};
static_assert(sizeof(Reference74b910) == 0x30, "Reference74b910 size");

class Actor_74b910 : public Reference74b910
{
public:
    CFilter GetCollisionFilterInfo();                              // callee at 0x690be0
    bool    Is3DVisible(NiAVObject* a_object, bool& a_inFrustum);  // compared: 0x74b910
};
