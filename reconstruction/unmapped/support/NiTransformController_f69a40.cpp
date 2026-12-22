// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf69a40 NiTransformController::CreatePoseInterpolator
// Adapted bodies: none
#include "NiTransformController_f69a40.h"

// Captures the controller target's current local transform and returns a new NiTransformInterpolator initialized with it.
NiTransformInterpolator* NiTransformController::CreatePoseInterpolator(std::uint16_t /*a_index*/)
{
    TransformTargetNode* const target = target38;
    NiQuaternion      rot;
    rot.FromRotation(target->localRotate48);

    const float        scale = target->localScale78;
    const float        tx    = target->localTranslate6C.x;
    const float        ty    = target->localTranslate6C.y;
    const float        tz    = target->localTranslate6C.z;
    const NiQuaternion q     = rot;

    return new NiTransformInterpolator(NiQuatTransform(tx, ty, tz, q, scale));
}
