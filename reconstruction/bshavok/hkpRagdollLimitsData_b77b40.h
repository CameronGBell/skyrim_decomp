// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRagdollLimitsData: EXE_RTTI STANDIN; only what these functions need is declared
// IsOk, axes, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, IsValid, unk10, rotationA, rotationB, unk90, twistMinAngle, twistMaxAngle, unkA0, coneMinAngle, coneMaxAngle, unkB4, planesMinAngle, planesMaxAngle: GUESS(low); offsets and sizes are from the listing
// Rotation: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpRagdollLimitsData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Rotation
{
    // Whether the axes are unit length and at right angles, within a tolerance.
    hkBool IsOk(float a_tolerance) const;  // callee at 0xaa4010

    hkVector4 axes[3];  // 00
};

class hkpRagdollLimitsData : public hkReferencedObject
{
public:
    virtual void   Unk01();
    virtual void   Unk02();
    virtual void   Unk03();
    virtual void   Unk04();
    virtual void   Unk05();
    virtual void   Unk06();
    virtual void   Unk07();
    virtual void   Unk08();
    virtual void   Unk09();
    virtual hkBool IsValid() const;

    std::uint8_t unk10[0x20];     // 10
    Rotation     rotationA;       // 30
    Rotation     rotationB;       // 60
    std::uint8_t unk90[0x8];      // 90
    float        twistMinAngle;   // 98
    float        twistMaxAngle;   // 9C
    std::uint8_t unkA0[0xC];      // A0
    float        coneMinAngle;    // AC
    float        coneMaxAngle;    // B0
    std::uint8_t unkB4[0xC];      // B4
    float        planesMinAngle;  // C0
    float        planesMaxAngle;  // C4
};
