// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (run-time type information, the pinned image listing, community declarations and CrashLogger PDB names through hkpShapeCollection_b493b0.h and hkpSphereShape.h).
// Code origin: adapted from bshavok/hkpShapeCollection_b493b0 (MIT); sphere count and radius declarations from hkpSphereShape.h.
// hkpConvexListShape: EXE_RTTI STANDIN
// CastRayImpl, a_input, a_output, GetNumCollisionSpheresImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// radius: CRASHLOGGER_PDB(59818@2026.10.24)
// ListBase_b45490: GUESS(low) STANDIN
// Slot09, Slot0A, unk30, childShapes, total, i: GUESS(low)
#pragma once

#include "hkpShapeCollection_b493b0.h"
#include "hkArray.h"

// The convex base needs both the ray slot and the sphere count. hkpSphereShape.h only names the latter.
class ListBase_b45490 : public hkpShape_b493b0
{
public:
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual std::int32_t GetNumCollisionSpheresImpl() = 0;  // 0B

    float radius;  // 20
};

class hkpConvexListShape : public ListBase_b45490, public hkpShapeContainer
{
public:
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;
    std::int32_t GetNumCollisionSpheresImpl() override;

    std::uint8_t            unk30[0x38];  // 30
    hkArray<ListBase_b45490*> childShapes;  // 68
};
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "childShapes offset");
