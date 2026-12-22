// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations; the NiAVObject view is in NiAVObject_eeae90.h; class layouts follow the pinned field accesses, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionObject, bhkBlendCollisionObject, NiRTTI: EXE_RTTI STANDIN
// NiRTTI::name, NiRTTI::baseRTTI, NiCollisionObject::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject::IsKindOf, NiRTTI_bhkBlendCollisionObject, Unk_01, a_rtti: GUESS(low)
#pragma once

#include "NiAVObject_eeae90.h"

// One entry of the engine's own run-time type chain.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The type entry of bhkBlendCollisionObject, the object at RVA 0x33379f0.
extern NiRTTI NiRTTI_bhkBlendCollisionObject;

class NiCollisionObject
{
public:
    virtual ~NiCollisionObject();            // 00
    virtual void          Unk_01();          // 01
    virtual const NiRTTI* GetRTTI() const;   // 02

    // Whether this object's type is the given type or derives from it.
    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == a_rtti) {
                return true;
            }
        }
        return false;
    }
};

class bhkBlendCollisionObject : public NiCollisionObject
{
};
