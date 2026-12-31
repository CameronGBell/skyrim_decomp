// Near miss: 93.38% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling, named by the origin check only; the pinned image listing and its constants).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x9666f0 MistMenu::RotateLoadScreenModel
// Adapted bodies: none
#include "include/9666f0/MistMenu_9666f0.h"

// Turns the load screen model about its vertical axis, stopping at the menu's turn limits when they are set.
void MistMenu::RotateLoadScreenModel(float a_angle)
{
    if (!loadScreenModelHandle.IsLoaded()) {
        return;
    }

    const float degrees = (angleZ + a_angle) * kRadiansToDegrees9666f0;
    if (a_angle < 0.0f && minAngleZ > kNoLowerLimit9666f0) {
        if (degrees < minAngleZ) {
            a_angle = minAngleZ * kDegreesToRadians9666f0 - angleZ;
        }
    } else if (a_angle > 0.0f && maxAngleZ < kNoUpperLimit9666f0 && degrees > maxAngleZ) {
        a_angle = maxAngleZ * kDegreesToRadians9666f0 - angleZ;
    }

    float sine;
    float cosine;
    SineCosine9666f0(a_angle, sine, cosine);
    BSFadeNode* const model = GetLoadScreenModel();
    const NiMatrix3 current = model->local.rotate;
    model->local.rotate = NiMatrix3{ { { cosine, sine, 0.0f }, { -sine, cosine, 0.0f }, { 0.0f, 0.0f, 1.0f } } } * current;
    GetLoadScreenModel()->UpdateCollisionObject(true);
    NiUpdateData updateData{};
    GetLoadScreenModel()->UpdateObjectUpwards(updateData);
    angleZ += a_angle;
}
