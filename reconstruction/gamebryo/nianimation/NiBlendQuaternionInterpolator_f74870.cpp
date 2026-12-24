// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; cited public declarations).
// Code origin: original reconstruction from the pinned image listing of the blend code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf74870 NiBlendQuaternionInterpolator::Update4
// CI hash: 0xf74870 ?Update4@NiBlendQuaternionInterpolator@@QEAA_NMPEAVNiObjectNET@@AEAUNiQuaternion@@@Z
// Adapted bodies: none
#include "NiBlendQuaternionInterpolator_f74870.h"

// Writes the rotation at a time to the result and returns whether there is one.
// With one active source it asks that source, at the cached time when kUseCachedTimef74870 is set and at the given time
// otherwise. The source's answer is stored in the value member and copied to the result. When that time is invalid or
// the source returns false, the default goes to both the result and the value member, and the function returns false.
// With several sources it computes the normalized weights and returns what the blend of the values gives. With none it
// returns false and leaves the result and the value member alone. The given time is stored as the last time in every case.
bool NiBlendQuaternionInterpolator::Update4(float time, NiObjectNET* target, NiQuaternion& result)
{
    bool updated = false;
    const std::uint8_t count = interpCount;
    if (count == 1) {
        float updateTime = time;
        if ((flags & kUseCachedTimef74870) != 0) {
            updateTime = cachedTime;
        }
        if (updateTime == gInvalidTime) {
            const NiQuaternion invalid = gDefaultValue;
            result = invalid;
            value = invalid;
            updated = false;
        } else {
            updated = source->UpdateRotation(updateTime, target, value);
            if (!updated) {
                const NiQuaternion invalid = gDefaultValue;
                result = invalid;
                value = invalid;
            } else {
                result = value;
                updated = true;
            }
        }
    } else if (count != 0) {
        ComputeNormalizedWeights();
        updated = BlendValues(time, target, result);
    }
    lastTime = time;
    return updated;
}
