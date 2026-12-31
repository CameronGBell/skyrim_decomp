// Source exposure: mixed (community headers; CrashLogger PDB layout sizes; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// TESObjectLAND, TESObjectLAND::data, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, TESObjectLAND::LoadedLandData, LoadedLandData::mesh, TESForm, TESChildCell, TESObjectCELL, QueuedFile, NiAVObject, NiAVObject::worldBound, NiNode, NiNode::children, NiBound::center, NiBound::radius, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize, OBJ_LAND: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::TestIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, as the merged gamebryo/nimain/NiBound_efeca0.h declares it; its body is not used
// TESObjectLAND::Function2b2650, TESObjectLAND::kDataLoaded, TESObjectLAND::IsDataLoaded, GeometryVisitor, g_zeroPoint331c458, TESForm::unk08, TESChildCell::vtable, NiAVObject::unk008, NiAVObject::unk0F4, NiNode::unk128, NiTObjectArray::vtable, bound, visitor, context, quad, sphereCenter, sphereRadius, geometry, other, time, firstBound, firstVelocity, secondBound, secondVelocity: GUESS(low); g_zeroPoint331c458 is the name most merged units give this global
// NiBound: GUESS(low); names for a partial stand-in
// OBJ_LAND::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// center: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// mesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    float x;
    float y;
    float z;
};

// A sphere around an object.
class NiBound
{
public:
    NiBound(const NiPoint3& sphereCenter, float sphereRadius) : center(sphereCenter), radius(sphereRadius) {}

    // callee at 0xefee60, not compared here: whether two moving spheres touch within the time span
    static bool TestIntersect(float time, const NiBound& firstBound, const NiPoint3& firstVelocity, const NiBound& secondBound,
        const NiPoint3& secondVelocity);

    NiPoint3 center;
    float    radius;
};
static_assert(0x10 == sizeof(NiBound), "a bounding sphere");

extern const NiPoint3 g_zeroPoint331c458;

class NiAVObject
{
public:
    void*        vtable;
    std::uint8_t unk008[0xDC];
    // E4
    NiBound      worldBound;
    std::uint8_t unk0F4[0x1C];
};
static_assert(0xE4 == offsetof(NiAVObject, worldBound), "the world bound");
static_assert(0x110 == sizeof(NiAVObject), "the scene object base");

// The node's child list.
struct NiTObjectArray
{
    void*         vtable;
    NiAVObject**  _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint16_t _size;
    std::uint16_t _growthSize;
};
static_assert(0x18 == sizeof(NiTObjectArray), "a node's child array");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTObjectArray children;
};
static_assert(0x118 == offsetof(NiNode, children) + offsetof(NiTObjectArray, _data), "the child list");

class TESObjectCELL;
class QueuedFile;

// Stand-ins for the two bases of TESObjectLAND; only their sizes matter here.
class TESForm
{
public:
    void*        vtable;
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form base");

class TESChildCell
{
public:
    void* vtable;
};

// The land record's data word.
struct OBJ_LAND
{
    std::uint8_t flags;
    std::uint8_t unk01[0x3];
};

// Called with each land geometry that the sphere touches and the caller's context.
using GeometryVisitor = void (*)(NiAVObject* geometry, void* context);

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    // Guess: set while the land's quadrant meshes are loaded.
    static constexpr std::uint8_t kDataLoaded = 1 << 3;

    struct LoadedLandData
    {
        NiNode* mesh[4];
        // the rest of the loaded data is not read here
    };

    // Calls the visitor with the geometry of every quadrant whose mesh and geometry the sphere touches.
    void Function2b2650(const NiPoint3& center, float radius, GeometryVisitor visitor, void* context);  // compared: 0x2b2650

    bool IsDataLoaded() const { return (data.flags & kDataLoaded) != 0; }

    // 28
    OBJ_LAND        data;
    TESObjectCELL*  parentCell;
    QueuedFile*     queuedTextures;
    // 40
    LoadedLandData* loadedData;
};
static_assert(0x40 == offsetof(TESObjectLAND, loadedData), "the loaded land data");
static_assert(0x48 == sizeof(TESObjectLAND), "the land form");
