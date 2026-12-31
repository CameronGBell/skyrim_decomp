// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling code through hkbModifier.h, hkBool.h, FreeFunction_11234f0.h and hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; only what these functions need is declared
// FootIkLegControl, groundPosition, unk10, verticalError, hitSomething, isPlanted, FootIkLegState, CopyLegs, legs: GUESS(low); offsets and sizes are from the listing
// event, unk50, Functionb0a750, a_context: GUESS(low); the leg event is sent through the context queue
// hkVector4_11234f0: declared and labelled in FreeFunction_11234f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11234f0.h"
#include "hkbModifier.h"
#include "hkBool.h"
#include "hkbEventQueue.h"

// The values for one leg that the modifier hands on.
struct FootIkLegControl
{
    hkVector4_11234f0        groundPosition;  // 00
    hkbEventProperty event;           // 10
    float            verticalError;   // 20
    hkBool           hitSomething;    // 24
    hkBool           isPlanted;       // 25
};

static_assert(sizeof(FootIkLegControl) == 0x30, "FootIkLegControl size");

struct FootIkLegState
{
    hkVector4_11234f0    groundPosition;  // 00
    std::uint8_t unk10[0x18];     // 10
    float        verticalError;   // 28
    hkBool       hitSomething;    // 2C
    hkBool       isPlanted;       // 2D
};

class hkbFootIkControlsModifier : public hkbModifier
{
public:
    void Functionb0a750(const hkbContext& a_context);
    void CopyLegs(const FootIkLegState* a_legs, std::int32_t a_numLegs);

    std::uint8_t              unk50[0x30];  // 50
    hkArray<FootIkLegControl> legs;         // 80
};
