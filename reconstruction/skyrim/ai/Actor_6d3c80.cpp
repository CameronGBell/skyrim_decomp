// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; the statement order follows the merged unit skyrim_shared/actors/PlayerCharacter_7481e0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d3c80 Actor::SetRefraction
// CI hash: 0x6d3c80 ?SetRefraction@Actor@@UEAAX_NM@Z
// Adapted bodies: none
// refraction, enabled, extra: GUESS(low)
#include "Actor_6d3c80.h"

// Turns refraction on or off for the actor's 3D and records the requested state in the extra data.
// Without a requested strength, the strength a script stored on the process is used; no strength at all means off.
void Actor::SetRefraction(bool a_enable, float a_refraction)
{
    float refraction = a_refraction;
    if (a_enable && !(a_refraction > 0.0f)) {
        if (currentProcess) {
            refraction = currentProcess->Function7270f0();
        }
    }

    bool enabled = a_enable;
    if (enabled && !(refraction > 0.0f)) {
        enabled = false;
    }

    NiAVObject::ApplyRefraction1519b70(Get3D2(), enabled, refraction, false);
    if (ExtraDataList* extra = GetExtraDataList()) {
        extra->Function164010(enabled, a_refraction);
    }
}
