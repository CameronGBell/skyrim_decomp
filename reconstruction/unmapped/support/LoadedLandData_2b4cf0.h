// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedLandData and its members, NiPoint2, NiNode, TESLandTexture, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/world/LoadedLandData_2b4ad0.h, which declares no constructor
// hkpMoppCode, hkReferencedObject: EXE_RTTI STANDIN
// hkReferencedObject::addReference: GUESS(low); after the merged removeReference
// MoppByteArray2b4cf0, data, size, capacityAndFlags, kDontDeallocate, offset, buildType, kBuildTypeNotSet, code, unk31, memSizeAndFlags, referenceCount: STANDIN GUESS(low)
// BorderShape2b4cf0, g_defaultLandTexture31def00, unk49B0, cellX, cellY: GUESS(low)
// LoadedLandData::GetData, LoadedLandData::operator new, a_size: GUESS(low)
// LoadedLandData::unk49C8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/world/LoadedLandData_2b4ad0.h, a pointer here
// NiPointer, NiRefObject: declared and labelled in the included header
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"

class NiNode;
class TESLandTexture;
class hkClass;
class hkStatisticsCollector;

class BSTriShape : public NiRefObject
{
};

// The shape that marks the border of a land. The image destroys its pointer with another function than those to the
// quadrants' shapes, so it is a class of its own.
class BorderShape2b4cf0 : public NiRefObject
{
};

class NiPoint2
{
public:
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};

// The base of the counted physics objects. An object that is a member of another one starts with no size of its own.
class hkReferencedObject
{
public:
    hkReferencedObject() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    virtual ~hkReferencedObject();                                                                    // 00
    virtual const hkClass* GetClassType() const;                                                      // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    void addReference();  // callee at 0xaa26b0

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

// An array that starts without storage.
struct MoppByteArray2b4cf0
{
    static constexpr std::uint32_t kDontDeallocate = 0x80000000;

    std::uint8_t* data = nullptr;                      // 00
    std::int32_t  size = 0;                            // 08
    std::uint32_t capacityAndFlags = kDontDeallocate;  // 0C
};

// The collision code of the land.
class hkpMoppCode : public hkReferencedObject
{
public:
    static constexpr std::uint8_t kBuildTypeNotSet = 2;

    hkpMoppCode()
    {
        // Set all four lanes of the offset vector to zero.
        offset = _mm_setzero_ps();
        buildType = kBuildTypeNotSet;
    }
    ~hkpMoppCode() override;  // callee at 0x2b6050

    __m128              offset;     // 10
    MoppByteArray2b4cf0 code;       // 20
    std::uint8_t        buildType;  // 30
    std::uint8_t        unk31[15];  // 31
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

// The texture a quadrant has by default.
extern TESLandTexture* g_defaultLandTexture31def00;  // data at 0x31def00

// What a land keeps in memory while it is loaded.
struct LoadedLandData
{
    LoadedLandData();  // compared: 0x2b4cf0
    // Takes a kept record, or makes one in the memory context of the land data. Running out of memory is not handled.
    static LoadedLandData* GetData();  // compared: 0x2b4820

    static void* operator new(std::size_t a_size);  // defined in the unit of 0x2b4820

    NiNode*                mesh[4];              // 0000
    float                  heights[4][289];      // 0020
    std::int8_t            percents[4][289][6];  // 1230
    std::int8_t            colors[4][289][3];    // 2D48
    std::int8_t            normals[4][289][3];   // 3AD4
    NiPointer<BSTriShape>  geom[4];              // 4860
    NiPointer<BorderShape2b4cf0> border;         // 4880
    NiPoint2               heightExtents;        // 4888
    TESLandTexture*        defQuadTextures[4];   // 4890
    TESLandTexture*        quadTextures[4][6];   // 48B0
    hkpMoppCode            moppCode;             // 4970
    NiPointer<NiRefObject> unk49B0;              // 49B0
    std::int32_t           cellX;                // 49B8
    std::int32_t           cellY;                // 49BC
    float                  baseHeight;           // 49C0
    LoadedLandData*        unk49C8;              // 49C8, the next kept record
};
static_assert(offsetof(LoadedLandData, geom) == 0x4860, "LoadedLandData::geom offset");
static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "LoadedLandData::defQuadTextures offset");
static_assert(offsetof(LoadedLandData, moppCode) == 0x4970, "LoadedLandData::moppCode offset");
static_assert(offsetof(LoadedLandData, baseHeight) == 0x49C0, "LoadedLandData::baseHeight offset");
static_assert(offsetof(LoadedLandData, unk49C8) == 0x49C8, "LoadedLandData::unk49C8 offset");
