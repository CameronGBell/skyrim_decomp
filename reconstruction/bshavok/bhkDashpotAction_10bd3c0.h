// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// NiCloningProcess: GUESS(low) STANDIN; from bshavok/bhkAngularDashpotAction_10bc980.h, labelled there; only the scale is declared here
// NiCloningProcess::scale: GUESS(low)
// bhkDashpotActionSettings, bhkCinfo, userData, bodyA, bodyB, unk18, unk20, unk30: GUESS(low); the layout is that of the record in the merged unit of Unk_2F of this class
// ScalableVector, GetSettings, a_object, a_factor, unk00: GUESS(low)
// bhkDashpotAction and its bases: from bshavok/bhkAngularDashpotAction_10bc980.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkAngularDashpotAction_10bc980.h"

// What a copy of an object needs to know; the tables before the scale are not needed here.
class NiCloningProcess
{
public:
    std::uint64_t unk00[0xD];  // 00
    float         scale;       // 68
};
static_assert(offsetof(NiCloningProcess, scale) == 0x68, "NiCloningProcess::scale offset");

struct ScalableVector
{
    void operator*=(float a_factor)
    {
        x *= a_factor;
        y *= a_factor;
        z *= a_factor;
        w *= a_factor;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct bhkCinfo
{
    std::uint64_t userData;  // 00
};

// The first part of the settings of a dashpot.
struct bhkDashpotActionSettings : bhkCinfo
{
    void*          bodyA;  // 08
    void*          bodyB;  // 10
    std::uint64_t  unk18;  // 18
    ScalableVector unk20;  // 20
    ScalableVector unk30;  // 30
};
static_assert(offsetof(bhkDashpotActionSettings, unk20) == 0x20, "bhkDashpotActionSettings::unk20 offset");

// The settings of an object, made first if there are none yet; whether they are new is not asked for.
inline bhkCinfo* GetSettings(bhkSerializable& a_object)
{
    bool created;
    return a_object.Unk_2F(created);
}
