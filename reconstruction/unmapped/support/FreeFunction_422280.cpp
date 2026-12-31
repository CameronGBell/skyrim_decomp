// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Targets: sse-steam-1-7-104:0x422280
// 0x422280 Function422280
#include "FreeFunction_422280.h"

// Evaluates the controller weight and updates the selected FaceGen keyframe track when the clamped value changes.
void Function422280(Controller_422280* a_self, void* a_arg2)
{
    if (a_self->state21 >= 1) {
        a_self->Slot03(a_self->ptr18, a_self->actor10);
    }

    if (a_self->state21 != -1) {
        return;
    }

    Actor_422280* const actor = a_self->actor10;
    if (!actor) {
        return;
    }

    const float raw = EvaluateFloat_bdd230(a_self, a_arg2);
    if (raw == g_invalidValue_1867468) {
        return;
    }

    float value = raw * 0.01f;
    if (value > 1.0f) {
        value = 1.0f;
    }

    FaceGenData_422280* const faceGen = actor->faceGen150;
    if (!faceGen) {
        return;
    }

    float current = 0.0f;
    switch (a_self->kind22) {
    case 0:
        current = faceGen->track0_90.GetValue(a_self->index20, 16);
        break;
    case 1:
        current = faceGen->track1_50.GetValue(a_self->index20, 17);
        break;
    case 2:
        current = faceGen->track2_70.GetValue(a_self->index20, 17);
        break;
    default:
        break;
    }

    if (current == value) {
        return;
    }

    switch (a_self->kind22) {
    case 0:
        faceGen->track0_90.SetValue(a_self->index20, 16, value);
        break;
    case 1:
        faceGen->track1_50.SetValue(a_self->index20, 17, value);
        break;
    case 2:
        faceGen->track2_70.SetValue(a_self->index20, 17, value);
        break;
    default:
        break;
    }
}
