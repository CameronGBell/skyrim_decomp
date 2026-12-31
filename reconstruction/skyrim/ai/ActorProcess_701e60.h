// Source exposure: mixed (the pinned image listing; Fallout 4 sibling; sibling symbol map; the image's run-time type information; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSerializable::operator new, from the merged skyrim_shared/refs/ConeProjectile_7e1e60.h; the constructors of bhkPhantom, bhkShapePhantom and bhkSimpleShapePhantom from the merged bshavok/bhkSimpleShapePhantom_1087940.h; the constructors of the settings records, bhkCinfoArray and GetLane from the merged bshavok/bhkRigidBody.h, bshavok/bhkPhantomCinfo.h and bshavok/CinfoTransform.h; bhkBoxShape::bhkBoxShape follows bhkSphereShape::bhkSphereShape of bshavok/bhkSphereShape_7e1e60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e49790.cpp:585 resembles CFilter::SetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (CFilter::GetSystemGroup); found by the origin check after drafting, not opened, nothing was adapted from it
// ActorProcess, TESObjectREFR, Actor: EXE_RTTI STANDIN; only the members used here are declared
// bhkBoxShape, bhkWorldObject, bhkPhantom, bhkShapePhantom, bhkSimpleShapePhantom: EXE_RTTI
// ActorProcess::GetCharacterController_14067BDF0, TESObjectREFR::position, CFilter::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function727200, Bounds727200, Bounds727200::center, Bounds727200::extents: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_671a10.h
// ActorProcess::CreateDoorDetectionPhantom701e60, ActorProcess::high, a_actor: GUESS(low)
// HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// HighProcessData::doorDetectionPhantom, HighProcessData::doorDetectionTimer, g_doorDetectionTimerSetting: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR::GetScale, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkRigidBody.h
// CFilter::GetSystemGroup, CFilter::SetSystemGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bshavok/bhkWorld_bd3a00.h
// a_filter, a_systemGroup: GUESS(low)
// bhkWorldObject::unk20, bhkWorldObject::unk22, bhkWorldObject::unk24: GUESS(low); as in the merged bshavok/bhkSimpleShapePhantom_1087940.h
// bhkWorldObject::Unk_32, a_world, bhkPhantom::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkBoxShapeCinfo, bhkCinfoArray, bhkCinfoArray::Release, bhkCinfoArray::FreeElements, bhkCinfoProperty, bhkWorldObjectCinfo, bhkPhantomCinfo, bhkShapePhantomCinfo, CinfoVector, CinfoRotation, CinfoTransform: GUESS(low); as in the merged units named under Adapted bodies
// bhkBoxShapeCinfo::Extents, bhkBoxShapeCinfo::radius, bhkBoxShapeCinfo::halfExtents, boxCinfo, scaledExtents: GUESS(low)
// collisionFilterInfo, shape, unk10, properties, transform, rotation, translation, instanceCount, kBroadPhaseTypePhantom, CinfoVector::x, CinfoVector::y, CinfoVector::z, CinfoVector::w, CinfoRotation::x, CinfoRotation::y, CinfoRotation::z, bhkBoxShapeCinfo::Extents::x, bhkBoxShapeCinfo::Extents::y, bhkBoxShapeCinfo::Extents::z, bhkBoxShapeCinfo::Extents::w: GUESS(low); as in the same units
// HavokVector701e60, quad, GetLane, kLane, lane, a_vector, a_halfExtents, a_x, a_y, a_z, a_info, a_cinfo, a_created, a_size, a_data, a_count, unk*: GUESS(low)
// bhkShape, bhkSphereRepShape, bhkConvexShape, bhkSerializable, bhkRefObject, bhkCinfo, hkConvexShapeCinfo, kHavokScale, BuildShapeWrapper, Unk_2E, Unk_2F, hkArray, hkContainerHeapAllocator, hkpShape, bhkCharacterController, NiPointer, MemoryManager, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/bhkSphereShape_7e1e60.h"
#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bsmain/Setting_675110.h"
#include "../../unmapped/support/NiPointer.h"
#include "../../unmapped/support/bhkCharacterController_1064610.h"

class Actor;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A Havok vector made of three numbers; the fourth is zero.
struct HavokVector701e60
{
    HavokVector701e60(float a_x, float a_y, float a_z)
    {
        quad.m128_f32[0] = a_x;
        quad.m128_f32[1] = a_y;
        quad.m128_f32[2] = a_z;
        quad.m128_f32[3] = 0.0f;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(HavokVector701e60) == 0x10, "HavokVector701e60 size");

// One lane of a Havok vector.
template <int kLane>
inline float GetLane(const HavokVector701e60& a_vector)
{
    float lane;
    _mm_store_ss(&lane, _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(kLane, kLane, kLane, kLane)));  // the lane, moved to the lowest place
    return lane;
}

// A vector of a settings record; unlike Havok's own vector it is four separate floats.
struct CinfoVector
{
    CinfoVector() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(CinfoVector) == 0x10, "CinfoVector size");

// Rotation rows as float vectors, the identity when built.
struct CinfoRotation
{
    CinfoRotation()
    {
        x.x = 1.0f;
        y.y = 1.0f;
        z.z = 1.0f;
    }

    CinfoVector x;  // 00
    CinfoVector y;  // 10
    CinfoVector z;  // 20
};

// A transform of a settings record, the identity when built.
struct CinfoTransform
{
    CinfoRotation rotation;     // 00
    CinfoVector   translation;  // 30
};
static_assert(sizeof(CinfoTransform) == 0x40, "CinfoTransform size");

// The values a box shape is built from.
struct bhkBoxShapeCinfo : bhkCinfo
{
    explicit bhkBoxShapeCinfo(const HavokVector701e60& a_halfExtents) : unk00(0), radius(hkConvexShapeCinfo::fDefaultRadiusSC)
    {
        halfExtents.x = GetLane<0>(a_halfExtents);
        halfExtents.y = GetLane<1>(a_halfExtents);
        halfExtents.z = GetLane<2>(a_halfExtents);
        halfExtents.w = GetLane<3>(a_halfExtents);
    }

    struct Extents
    {
        float x;  // 00
        float y;  // 04
        float z;  // 08
        float w;  // 0C
    };

    std::uint32_t       unk00;        // 00
    float               radius;       // 04
    alignas(16) Extents halfExtents;  // 10
};
static_assert(sizeof(bhkBoxShapeCinfo) == 0x20, "bhkBoxShapeCinfo size");

// A box.
class bhkBoxShape : public bhkConvexShape
{
public:
    // Builds a box with half extents given in game units.
    bhkBoxShape(float a_x, float a_y, float a_z)
    {
        ++objectCount;
        const HavokVector701e60 scaledExtents(a_x * kHavokScale, a_y * kHavokScale, a_z * kHavokScale);
        bhkBoxShapeCinfo        boxCinfo(scaledExtents);
        BuildShapeWrapper(this, boxCinfo);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;   // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;     // 2F

    static std::uint32_t objectCount;  // rva: 0x3337960
};
static_assert(sizeof(bhkBoxShape) == 0x28, "bhkBoxShape size");

// An array that is empty when built and hands its storage back to the container heap when destroyed.
template <class T>
struct bhkCinfoArray : hkArray<T>
{
    bhkCinfoArray() : hkArray<T>(nullptr) {}

    ~bhkCinfoArray() { Release(); }

    // Empties the array and gives its storage back.
    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeElements(this->_data, this->_capacityAndFlags & 0x3FFFFFFF);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }

    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * static_cast<int>(sizeof(T)));
    }
};

struct bhkCinfoProperty
{
    std::uint64_t unk00;  // 00
};

// The settings every wrapper of a world object keeps.
struct bhkWorldObjectCinfo : bhkCinfo
{
    bhkWorldObjectCinfo()
    {
        collisionFilterInfo = 0;
        shape = nullptr;
        unk10 = 1;
    }

    std::uint32_t                   collisionFilterInfo;  // 00
    hkReferencedObject*             shape;                // 08
    std::uint8_t                    unk10;                // 10
    bhkCinfoArray<bhkCinfoProperty> properties;           // 18
};
static_assert(sizeof(bhkWorldObjectCinfo) == 0x28, "bhkWorldObjectCinfo size");

// The broad-phase type of a phantom; an entity has 1.
constexpr std::uint8_t kBroadPhaseTypePhantom = 2;

struct bhkPhantomCinfo : bhkWorldObjectCinfo
{
    bhkPhantomCinfo() { unk10 = kBroadPhaseTypePhantom; }
};

struct bhkShapePhantomCinfo : bhkPhantomCinfo
{
    alignas(16) CinfoTransform transform;  // 30
};

struct bhkSimpleShapePhantomCinfo : bhkShapePhantomCinfo
{
};
static_assert(sizeof(bhkSimpleShapePhantomCinfo) == 0x70, "bhkSimpleShapePhantomCinfo size");

class bhkWorldObject : public bhkSerializable
{
public:
    bhkWorldObject();  // callee at 0x1047aa0

    virtual bool Unk_32(bhkWorld* a_world);  // 32

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkPhantom : public bhkWorldObject
{
public:
    // Counts one more instance.
    bhkPhantom() { ++instanceCount; }

    bool unk28;  // 28

    static std::uint32_t instanceCount;  // rva: 0x3337898
};
static_assert(sizeof(bhkPhantom) == 0x30, "bhkPhantom size");

class bhkShapePhantom : public bhkPhantom
{
public:
    // Counts one more instance and clears the flag.
    bhkShapePhantom()
    {
        ++instanceCount;
        unk28 = false;
    }

    static std::uint32_t instanceCount;  // rva: 0x3337918
};

class bhkSimpleShapePhantom : public bhkShapePhantom
{
public:
    // Builds the phantom from its settings.
    explicit bhkSimpleShapePhantom(bhkSimpleShapePhantomCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++instanceCount;
        unk28 = false;
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, callee at 0x1087dc0
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t instanceCount;  // rva: 0x3337930
};
static_assert(sizeof(bhkSimpleShapePhantom) == 0x30, "bhkSimpleShapePhantom size");

// Havok wrappers live on the game heap.
inline void* bhkSerializable::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// A collision filter word: the layer is in its low half, the group of the objects that belong together in its high half.
struct CFilter
{
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    std::uint32_t GetSystemGroup() const { return filter >> 16; }
    void          SetSystemGroup(std::uint32_t a_systemGroup) { filter = (filter & 0xFFFF) | (a_systemGroup << 16); }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

// The box around an actor.
struct Bounds727200
{
    std::uint8_t unk00[0x18];  // 00
    NiPoint3     center;       // 18
    NiPoint3     extents;      // 24
};
static_assert(offsetof(Bounds727200, extents) == 0x24, "Bounds727200::extents offset");

struct HighProcessData
{
    std::uint8_t                     unk000[0x1E8];         // 000
    NiPointer<bhkSimpleShapePhantom> doorDetectionPhantom;  // 1E8
    float                            doorDetectionTimer;    // 1F0
};
static_assert(offsetof(HighProcessData, doorDetectionTimer) == 0x1F0, "doorDetectionTimer offset");

class ActorProcess
{
public:
    const Bounds727200*     Function727200() const;               // callee at 0x727200
    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110

    // Makes the phantom that finds the doors around the actor, unless there is one already.
    void CreateDoorDetectionPhantom701e60(Actor* a_actor);  // compared: 0x701e60

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");

class TESObjectREFR
{
public:
    float GetScale() const;  // callee at 0x2e6f30

    std::uint8_t unk00[0x54];  // 00
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unk60[0x98];     // 60
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern Setting g_doorDetectionTimerSetting;  // rva: 0x20b7038
