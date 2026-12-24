// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; cited public declarations).
// Code origin: original reconstruction from the pinned image listing of the blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendQuaternionInterpolator: EXE_RTTI
// NiBlendQuaternionInterpolator::Update4: CRASHLOGGER_PDB(59818@2026.10.24)
// value, gDefaultValue, gInvalidTime, UpdateRotation, ComputeNormalizedWeights, BlendValues, other, pose, invalid, updated, count, updateTime: GUESS(low)
#pragma once

#include "NiBlendInterpolator_f72bc0.h"

class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    NiBlendQuaternionInterpolator(bool managerControlled, std::uint8_t capacity, float weightThreshold);
    NiBlendQuaternionInterpolator();
    bool IsEqual(NiObject* object) override;
    bool UpdateRotation(float time, NiObjectNET* target, NiQuaternion& result);
    bool Update4(float time, NiObjectNET* target, NiQuaternion& result);  // compared: 0xf74870

    void ComputeNormalizedWeights();                                           // callee at 0xf5c720, declared only
    bool BlendValues(float time, NiObjectNET* target, NiQuaternion& result);  // declared only

private:
    NiQuaternion value;
};
