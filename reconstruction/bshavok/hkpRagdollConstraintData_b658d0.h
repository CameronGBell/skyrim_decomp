// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// hkpRagdollConstraintData::IsValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, unk010, transformA, transformB, unk0B0, unk0B2, unk0B3, twistMinAngle, twistMaxAngle, unk13C, coneMinAngle, coneMaxAngle, unk150, planesMinAngle, planesMaxAngle, unk164, unk16A: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRagdollConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpRagdollConstraintData : public hkReferencedObject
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

    std::uint8_t unk010[0x20];    // 010
    hkTransform  transformA;      // 030
    hkTransform  transformB;      // 070
    std::uint8_t unk0B0[0x2];     // 0B0
    hkBool       unk0B2;          // 0B2
    std::uint8_t unk0B3[0x81];    // 0B3
    float        twistMinAngle;   // 134
    float        twistMaxAngle;   // 138
    std::uint8_t unk13C[0xC];     // 13C
    float        coneMinAngle;    // 148
    float        coneMaxAngle;    // 14C
    std::uint8_t unk150[0xC];     // 150
    float        planesMinAngle;  // 15C
    float        planesMaxAngle;  // 160
    std::uint8_t unk164[0x6];     // 164
    hkBool       unk16A;          // 16A
};
