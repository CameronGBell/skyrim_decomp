// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPointToPathConstraintData: EXE_RTTI
// unk18, unk30, unk38, unk3C, unk40: GUESS(low); members are named by their offset, which with the size is from the listing
// ConfigurePath, PathCurve_b73750, Slot01, Slot02, Slot03, ClosestPoint, Tangent, Slot06, Slot07, Slot08, Normal: GUESS(low) STANDIN
// a_a, a_b, a_point, a_path, a_frame: GUESS(low)
// hkRefPtr, hkReferencedObject, hkTransform, hkVector4: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Curve interface used to place a frame on the path.
class PathCurve_b73750 : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual float ClosestPoint(float, const hkVector4&, hkVector4&) const;
    virtual void Tangent(float, hkVector4&) const;
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Normal(float, hkVector4&) const;
};

// Holds a point of one body to a curve that is fixed in the other.
class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    hkpPointToPathConstraintData();
    ~hkpPointToPathConstraintData() override;

    void ConfigurePath(const hkTransform& a_a, const hkTransform& a_b, const hkVector4& a_point,
        PathCurve_b73750* a_path, const hkTransform& a_frame);

    BridgeAtom                 unk18;     // 18
    hkRefPtr<PathCurve_b73750> unk30;     // 30
    float                      unk38;     // 38
    hkEnum8                    unk3C;     // 3C
    hkTransform                unk40[2];  // 40
};
static_assert(sizeof(hkpPointToPathConstraintData) == 0xC0, "hkpPointToPathConstraintData size");
