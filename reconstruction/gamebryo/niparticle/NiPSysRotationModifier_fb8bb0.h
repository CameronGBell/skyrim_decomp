// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRotationModifier, NiPSysModifier: EXE_RTTI
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotationSpeed, rotationSpeedVar, rotationAngle, rotationAngleVar, axis, randomAxis, randomRotSpeedSign: GUESS(low); the offsets a sibling unit compares
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

// A three-float vector, read through a pointer and copied into the modifier.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiPSysModifier
{
public:
    NiPSysModifier(const BSFixedString& a_name, std::uint32_t a_order);
    virtual ~NiPSysModifier();

    // 08
    std::uint64_t unk08[0x5];
};
static_assert(0x30 == sizeof(NiPSysModifier), "modifier base size");

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    NiPSysRotationModifier(const char* a_name, float a_rotationSpeed, float a_rotationSpeedVariance,
                           bool a_randomRotSpeedSign, float a_rotationAngle, float a_rotationAngleVariance,
                           bool a_randomAxis, const NiPoint3* a_initialAxis);

    float    rotationSpeed;         // 30
    float    rotationSpeedVar;      // 34
    float    rotationAngle;         // 38
    float    rotationAngleVar;      // 3C
    NiPoint3 axis;                  // 40
    bool     randomAxis;            // 4C
    bool     randomRotSpeedSign;    // 4D
};
static_assert(offsetof(NiPSysRotationModifier, axis) == 0x40, "axis offset");
static_assert(offsetof(NiPSysRotationModifier, randomAxis) == 0x4C, "random axis offset");
static_assert(offsetof(NiPSysRotationModifier, randomRotSpeedSign) == 0x4D, "random speed sign offset");
