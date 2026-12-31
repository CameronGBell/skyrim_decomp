// Source exposure: mixed (the pinned image listing; community declarations and the public Fallout siblings through NiPoint3_f23b90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8fed10 ThirdPersonState8fed10::SmoothTranslation
// CI hash: 0x8fed10 ?SmoothTranslation@ThirdPersonState8fed10@@QEAAXXZ
// Adapted bodies: none
#include "ThirdPersonState8fed10.h"

// While the camera is blocked its place is noted. Afterwards it moves from there to where it should be.
void ThirdPersonState8fed10::SmoothTranslation()
{
    if (camera->Function8fa5d0(translation, true)) {
        blockedPosition = translation;
        returnProgress = 0.0f;
        return;
    }

    if (returnProgress != kNotReturning) {
        if ((translation - blockedPosition).SqrLength() > g_returnDistanceSquared20ba6c0) {
            const float progress = g_returnSpeed20ba6a8 * g_frameTime3275608 + returnProgress;
            returnProgress = progress < 1.0f ? progress : 1.0f;
            if (returnProgress < 1.0f) {
                translation = (translation - blockedPosition) * returnProgress + blockedPosition;
                return;
            }
        }
        returnProgress = kNotReturning;
    }
}
