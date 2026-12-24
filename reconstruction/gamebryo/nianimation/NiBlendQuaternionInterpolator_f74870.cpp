// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; cited public declarations).
// Code origin: original reconstruction from the pinned image listing of the blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf74870 NiBlendQuaternionInterpolator::Update4
// CI hash: 0xf74870 ?Update4@NiBlendQuaternionInterpolator@@QEAA_NMPEAVNiObjectNET@@AEAUNiQuaternion@@@Z
// Adapted bodies: none
#include "NiBlendQuaternionInterpolator_f74870.h"

// Writes the rotation at a time to the result and returns whether there is one.
// With one active source it asks that source, at the cached time when kUseCachedTimef74870 is set and at the given time
// otherwise. When that time is invalid or the source has no value, the default goes to the result and the function
// returns false. With several sources it returns what the blend of their values gives. With none it returns false and
// leaves the result alone. The given time is remembered in every case.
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
