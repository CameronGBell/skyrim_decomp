// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ff5b0 TweenMenuCameraState::GetRotation
// Adapted bodies: none
#include "TweenMenuCameraState_8ff5b0.h"

// Apply the current camera offsets to the initial orientation. The inline quaternion
// product follows the pinned build even though the community size hint is smaller.
void TweenMenuCameraState::GetRotation(NiQuaternion& a_rotation) const
{
    NiQuaternion rotation;
    rotation.FromEulerAnglesXYZ(currentAddedRotX, 0.0F, currentAddedRotY);
    a_rotation = initialRotation * rotation;
}
