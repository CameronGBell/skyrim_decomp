// Source exposure: mixed (pinned image listing and RTTI, CrashLogger layouts, community declarations and merged multi-sphere ray cast, similarity to the Fallout 3 sibling reported after drafting).
// Code origin: original body, declarations follow bshavok/hkpMultiSphereShape_b45d10.h and bshavok/hkpBvShape_b36c00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiSphereShape: EXE_RTTI STANDIN; hkpSphereRepShape omitted
// GetClassType, CalcContentStatistics, GetMaximumProjection, GetContainer, IsConvex, CalcSizeForSpu, CalcSizeForSpuInput, GetAabbImpl, CastRayImpl, CastRayWithCollectorImpl, hkpShapeRayCastInput, hkpRayHitCollector, AddRayHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastOutput, hkpShapeRayCastCollectorOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// FindNearestSphere, FillRayOutput, SphereDistances, numSpheres, spheres: GUESS(low); contracts from bshavok/hkpMultiSphereShape_b45d10.h, first result is the hit count
// hkpShapeRayCastOutput::Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name confirmed after drafting in RE/H/hkpShapeRayCastOutput.h
// unk1C, kInvalidKey, a_input, a_body, a_collector, hits, distances, indices, index, output, transform: GUESS(low); named for hit collection and removal
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (not opened while drafting, nothing adapted, CC0-1.0)
#pragma once

#include "../../bshavok/hkpCdBody_b3fce0.h"

struct hkpShapeRayCastCollectorOutput
{
    hkVector4 normal;
    float hitFraction;
    int extraInfo;
    unsigned shapeKey;
    unsigned unk1C;
};

struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput
{
    // Start with the whole ray and no shape path.
    hkpShapeRayCastOutput() { Reset(); }

    // Discard the previous hit before looking for the next one.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = kInvalidKey;
        shapeKeyIndex = 0;
        shapeKeys[0] = kInvalidKey;
    }

    static constexpr unsigned kInvalidKey = ~0u;
    unsigned shapeKeys[8];
    int shapeKeyIndex;
};

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) = 0;
    virtual ~hkpRayHitCollector();
};

using SphereDistances = float[8];

int FindNearestSphere(const hkpShapeRayCastInput&, const hkVector4*, int, SphereDistances&, int*);  // callee at 0xb45f30
int FillRayOutput(const hkVector4*, int, const SphereDistances&, const int*, int, const hkpShapeRayCastInput&, hkpShapeRayCastOutput&);  // callee at 0xb46150

class hkpMultiSphereShape : public hkpShape
{
public:
    struct CalcSizeForSpuInput;

    // Include the inherited shape slots omitted by the partial base declaration.
    virtual const hkClass* GetClassType() const;
    virtual void CalcContentStatistics(hkStatisticsCollector*, const hkClass*) const;
    virtual float GetMaximumProjection(const hkVector4&) const;
    virtual const hkpShapeContainer* GetContainer() const;
    virtual bool IsConvex() const;
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput&, std::int32_t) const;
    virtual void GetAabbImpl(const hkTransform&, float, hkAabb&) const;
    // The adjacent single-hit function returns the result through an hkBool object.
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput&, hkpShapeRayCastOutput&) const;
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput&, const hkpCdBody&, hkpRayHitCollector&) const;

    int numSpheres;
    hkVector4 spheres[8];
};
