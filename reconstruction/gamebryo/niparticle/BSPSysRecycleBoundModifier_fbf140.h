// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysRecycleBoundModifier, BSPSysRecycleBoundModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPSysModifier::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/niparticle/NiPSysModifier.h
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/niparticle/NiPSysModifier.h
// boundOffset, boundExtent: GUESS(low)
// Origin note: NiPoint3::operator== is a trivial three-component equality helper
// written from the pinned image listing without consulting external bodies.
#pragma once

#include <cstddef>
#include "NiPSysModifier.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08

    bool operator==(const NiPoint3& a_rhs) const
    {
        return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z;
    }
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysRecycleBoundModifier : public NiPSysModifier
{
public:
    virtual bool IsEqual(NiObject* a_object) override;  // compared: 0xfbf140

    NiPoint3 boundOffset;  // 30
    NiPoint3 boundExtent;  // 3C
};
static_assert(offsetof(BSPSysRecycleBoundModifier, boundOffset) == 0x30, "BSPSysRecycleBoundModifier::boundOffset offset");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundExtent) == 0x3C, "BSPSysRecycleBoundModifier::boundExtent offset");
