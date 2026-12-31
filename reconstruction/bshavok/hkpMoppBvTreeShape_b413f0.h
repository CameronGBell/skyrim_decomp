// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the two helpers named under "Adapted bodies" are adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection, hkpSingleShapeContainer, hkpMoppBvTreeShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeRayBundleCastOutput, hkVector4Comparison, MoppCodeBytes, MoppCodeData, hkpShapeRayCastInput, hkpMoppRayMachine: GUESS(low) STANDIN; only what these functions need is declared
// hkpShapeRayCastInput::from, hkpShapeRayCastInput::to, hkpShapeRayCastInput::rayShapeCollectionFilter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkpShapeRayCastOutput::extraInfo, hkpShapeRayCastOutput::shapeKeys, hkpShapeRayCastOutput::shapeKeyIndex, hkVector4Comparison::mask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoppCodeData::buildType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a member of hkpMoppCode
// hkpShapeRayCastOutput::normal, hkpShapeRayCastOutput::hitFraction: CRASHLOGGER_PDB(59818@2026.10.24)
// MoppCodeData::offset, MoppCodeBytes::data: CRASHLOGGER_PDB(59818@2026.10.24); there members of hkpMoppCode and of the array in it
// g_timerMopp, g_timerBundleMopp, unk18, unk44, outputs, g_laneBits, IsSet, child, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CastRay, CastRayWithCollector, CastRayBundle, unk20, codeData, codeSize, codeOffset, container, header, bytes, size, capacityAndFlags, SetData, BuildCode, filterInfo, QueryRay, QueryRayWithCollector, unk00, code, inverseScale, input, hasHit, earlyOut, output, collector, body, unk88: GUESS(low); offsets and sizes are from the listing
// hkpShapeRayCastOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpShapeRayCastOutput::ChangeLevel, hkpShapeRayCastOutput::SetKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: hkpShapeRayCastOutput::ChangeLevel and hkpShapeRayCastOutput::SetKey are similar to CommonLibSSE-NG@b93280e include/RE/H/hkpShapeRayCastOutput.h:17-25 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMonitorStream_b413f0.h"

class hkpRayHitCollector;
extern const char g_timerMopp[];        // data at 0x19eb1b0
extern const char g_timerBundleMopp[];  // data at 0x19eb1c0

class hkpShapeCollection : public hkpShape, public hkpShapeContainer {};

// What a cast hit, with the keys of the shapes on the way down.
struct hkpShapeRayCastOutput
{
    void ChangeLevel(std::int32_t a_delta) { shapeKeyIndex += a_delta; }
    void SetKey(std::uint32_t a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint8_t  unk18[8];       // 18
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint8_t  unk44[0xC];     // 44
};

struct hkpShapeRayBundleCastOutput
{
    void ChangeLevel(std::int32_t a_delta)
    {
        for (std::int32_t i = 0; i < 4; i++) {
            outputs[i].ChangeLevel(a_delta);
        }
    }

    hkpShapeRayCastOutput outputs[4];  // 000
};

struct hkpShapeRayBundleCastInput;

extern const std::int32_t g_laneBits[4];  // data at 0x19bee50

// One bit pattern per lane.
struct hkVector4Comparison
{
    hkVector4Comparison() {}
    // collects the sign bits of the four lanes
    bool IsSet(std::int32_t a_lane) const { return (g_laneBits[a_lane] & _mm_movemask_ps(mask)) != 0; }

    __m128 mask;  // 00
};

// The bytes of a program, laid out like a hkArray that does not own them.
struct MoppCodeBytes
{
    std::uint8_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

// The program that finds the triangles a query can touch, as plain data. guess: a query needs nothing else of a hkpMoppCode, so
// the space of its hkReferencedObject part stays unset.
struct MoppCodeData
{
    std::uint8_t  header[0x10];      // 00
    hkVector4     offset;            // 10
    MoppCodeBytes bytes;             // 20
    std::uint8_t  buildType;         // 30, 2 in every block made here
};

// A container with one child.
class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    const hkpShapeCollection* child;  // 08
};

class hkpMoppBvTreeShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual hkBool              CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                                                       // 08
    virtual void                CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const;                 // 09
    virtual hkVector4Comparison CastRayBundle(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const;  // 0A

    std::uint8_t              unk20[0x10];  // 20
    std::uint8_t*             codeData;     // 30
    std::int32_t              codeSize;     // 38
    hkVector4                 codeOffset;   // 40
    hkpSingleShapeContainer   container;    // 50
};

inline void SetData(MoppCodeBytes& a_bytes, std::uint8_t* a_data, std::int32_t a_size, std::int32_t a_capacity)
{
    a_bytes.data = a_data;
    a_bytes.size = a_size;
    a_bytes.capacityAndFlags = a_capacity;
}

// Describes the code of a shape for one query. The buffer is a local of the caller, larger than the block, and is aligned
// here by hand.
inline const MoppCodeData* BuildCode(void* a_buffer, const hkpMoppBvTreeShape& a_shape)
{
    MoppCodeData*      code = reinterpret_cast<MoppCodeData*>((reinterpret_cast<std::uintptr_t>(a_buffer) + 15) & ~static_cast<std::uintptr_t>(15));
    const std::int32_t size = a_shape.codeSize;
    code->offset = a_shape.codeOffset;
    SetData(code->bytes, a_shape.codeData, size, size);
    code->buildType = 2;
    return code;
}

struct hkpShapeRayCastInput
{
    hkpShapeRayCastInput() : filterInfo(0), rayShapeCollectionFilter(nullptr) {}

    hkVector4                          from;                      // 00
    hkVector4                          to;                        // 10
    std::uint32_t                      filterInfo;                // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};

// Runs the code of a tree with one ray. The members are named after what the two callees store in them.
class hkpMoppRayMachine
{
public:
    hkBool QueryRay(const hkpShapeContainer* a_container, const MoppCodeData* a_code, const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output);                                        // callee at 0xb91060
    void   QueryRayWithCollector(const hkpShapeContainer* a_container, const MoppCodeData* a_code, const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector);  // callee at 0xb91170

    std::uint8_t             unk00[0x18];   // 00
    const MoppCodeData*       code;          // 18
    float                    inverseScale;  // 20
    hkpShapeRayCastInput     input;         // 30
    hkBool                   hasHit;        // 60
    float                    earlyOut;      // 64
    hkpShapeRayCastOutput*   output;        // 68
    hkpRayHitCollector*      collector;     // 70
    const hkpCdBody*         body;          // 78
    const hkpShapeContainer* container;     // 80
    std::int32_t             unk88;         // 88
};
static_assert(sizeof(hkpMoppRayMachine) == 0x90, "hkpMoppRayMachine size");
