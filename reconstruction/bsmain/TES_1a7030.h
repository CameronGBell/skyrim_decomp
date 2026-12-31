// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; parameter names from the merged skyrim_shared/world/TESWorldSpace_9976d0.h, which takes them from the Fallout 4 sibling; read through declaration lines only; CrashLogger PDB names and layouts; the included gamebryo/nimain/NiPointer.h and the sources named there; the merged skyrim_shared/world/TESWorldSpace_9976d0.h and bshavok/bhkCharRigidBodyController_1099c20.h, read for the pick and the lane reads; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GetReal and ToNiPoint3 follow the merged bshavok/bhkCharRigidBodyController_1099c20.h
// TES, TES::Pick, TES::objRoot, TES::gridCells, bhkPickData, bhkPickData::rayInput, bhkPickData::rayOutput, bhkPickData::ray, hkpWorldRayCastInput, hkpWorldRayCastInput::from, hkpWorldRayCastInput::to, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPick, NiPick::pickType, NiPick::sortType, NiPick::intersectType, NiPick::coordinateType, NiPick::frontOnly, NiPick::observeAppCullFlag, NiPick::returnNormal, NiPick::returnSmoothNormal: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPick::returnTexture, NiPick::returnColor, NiPick::root, NiPick::pickResults, NiPick::origin, NiPick::PickObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPick::Record, NiPick::Record::object, NiPick::Record::intersect, NiPick::Record::normal, NiPick::Record::distance, NiPick::Results, _data, _capacity, _freeIdx: CRASHLOGGER_PDB(59818@2026.10.24)
// _size, _growthSize, resultsCount: CRASHLOGGER_PDB(59818@2026.10.24)
// kOrigin, kDir, bAppend: GUESS(low); the parameter names of the merged skyrim_shared/world/TESWorldSpace_9976d0.h
// NiAVObject, NiNode: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetReal, ToNiPoint3, kHavokToGame, kPickResultsGrowBy, g_zeroVector19ba670, g_absMask17f3db0, g_tolerance17f4250, IsNear3, a_vector, a_scale, a_first, a_second, a_resultCount, a_resultStep: GUESS(low)
// TES::bases00, TES::unk70, TES::unk88, NiPick::unk4C, bhkPickData::unk20, bhkPickData::unkA0, NiAVObject::unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiPointer.h"

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view: only the reference count is used here.
class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x100];  // 10
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject is 0x110 bytes");

class NiNode : public NiAVObject
{
};

struct hkVector4
{
    __m128 quad;  // 00
};

// The start and end of a ray in the physics world. Partial view.
struct hkpWorldRayCastInput
{
    hkVector4     from;   // 00
    hkVector4     to;     // 10
    std::uint64_t unk20[0x2];  // 20
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput is 0x30 bytes");

// A ray to cast through the physics world. Partial view: the results and the collectors are left out.
struct bhkPickData
{
    hkpWorldRayCastInput rayInput;      // 00
    std::uint8_t         rayOutput[0x60];  // 30
    hkVector4            ray;           // 90
    std::uint64_t        unkA0[0x6];    // A0
};
static_assert(offsetof(bhkPickData, ray) == 0x90, "bhkPickData::ray at 0x90");
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData is 0xD0 bytes");

// Game units in one unit of the physics world.
constexpr float kHavokToGame = 69.99125f;
// How many results a pick makes room for at a time.
constexpr std::uint32_t kPickResultsGrowBy = 8;
extern const __m128 g_zeroVector19ba670;   // data at 0x19ba670
extern const __m128 g_absMask17f3db0;      // data at 0x17f3db0, clears the sign of every lane
extern const __m128 g_tolerance17f4250;    // data at 0x17f4250

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the lowest lane, spread to all four, is written out as one float
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

// Whether the first three lanes of two vectors are within the tolerance of each other.
inline bool IsNear3(const hkVector4& a_first, const __m128& a_second)
{
    // subtracts all four lanes at once and drops their signs
    const __m128 difference = _mm_and_ps(_mm_sub_ps(a_first.quad, a_second), g_absMask17f3db0);
    // one bit for each lane that is within the tolerance
    return (_mm_movemask_ps(_mm_cmple_ps(difference, g_tolerance17f4250)) & 7) == 7;
}

// Finds the objects of a scene that a ray hits.
class NiPick
{
public:
    // One hit.
    class Record
    {
    public:
        // 00: the object that was hit
        NiPointer<NiAVObject> object;
        NiPoint3              intersect;  // 08
        NiPoint3              normal;     // 14
        float                 distance;   // 20
    };
    static_assert(40 == sizeof(Record), "one hit takes 40 bytes");

    // The hits, nearest first; an array of pointers to records.
    class Results
    {
    public:
        // 00: the array is polymorphic
        virtual ~Results();

        Record**      _data;          // 08
        std::uint16_t _capacity;      // 10
        std::uint16_t _freeIdx;       // 12
        std::uint16_t _size;          // 14
        std::uint16_t _growthSize;    // 16
        // 18: the hits found
        std::uint32_t resultsCount;
    };
    static_assert(32 == sizeof(Results), "the hit list takes 32 bytes");

    NiPick(std::uint32_t a_resultCount, std::uint32_t a_resultStep);  // callee at 0xf1f810
    ~NiPick();                                                        // callee at 0xf1f8d0

    bool PickObjects(const NiPoint3& kOrigin, const NiPoint3& kDir, bool bAppend);  // callee at 0xf1f920

    std::int32_t          pickType;            // 00
    std::int32_t          sortType;            // 04
    std::int32_t          intersectType;       // 08
    std::int32_t          coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    // 18: the scene the ray is cast through
    NiPointer<NiAVObject> root;
    Results               pickResults;         // 20
    NiPoint3              origin;              // 40
    std::uint32_t         unk4C;               // 4C
};
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root at 0x18");
static_assert(80 == sizeof(NiPick), "a pick takes 80 bytes");

class GridCellArray;

// The world state of the running game. Partial view: only the root of the loaded objects is used here.
class TES
{
public:
    NiAVObject* Pick(bhkPickData& a_pickData);

    void*          bases00[0xE];  // 00; the bases
    std::uint64_t  unk70;       // 70
    GridCellArray* gridCells;   // 78
    NiNode*        objRoot;     // 80
    std::uint8_t   unk88[0x60];  // 88
};
static_assert(offsetof(TES, objRoot) == 0x80, "TES::objRoot at 0x80");
