// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMultiTargetTransformController: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf5e150 NiMultiTargetTransformController::CreatePoseInterpolator
#include "NiMultiTargetTransformController_f5e150.h"

// Builds a transform interpolator initialized from the local transform of the indexed target object.
MultiTargetTransformInterpolator* NiMultiTargetTransformController::CreatePoseInterpolator(std::uint16_t index)
{
    MultiTargetObject* target = targets[index];
    MultiTargetQuat rot;
    rot.FromRotationMatrix(target->localRotate);
    const float scale = target->localScale;
    const float tx = target->localTranslate.x;
    const float ty = target->localTranslate.y;
    const float tz = target->localTranslate.z;
    const MultiTargetQuat q = rot;
    return new MultiTargetTransformInterpolator(MultiTargetQuatTransform(tx, ty, tz, q, scale));
}
