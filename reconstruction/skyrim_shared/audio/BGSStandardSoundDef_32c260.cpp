// Exposure detail: (pinned-image observations and public declarations).
// Source exposure: mixed
// Code origin: original hand-written reconstruction; no adapted body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStandardSoundDef, BGSSoundOutput, BSIAttenuationCharacteristics, outputModel, attenuation, GetMaxDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// GetOutputMaxDistance, outputFlags, reserved: GUESS(low); behavior-derived names.
// 0x32c260 BGSStandardSoundDef::GetOutputMaxDistance
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "BGSStandardSoundDef_32c260.h"
#include <cfloat>

float BGSStandardSoundDef::GetOutputMaxDistance() const
{
    auto model = outputModel;
    float maxDistance = FLT_MAX;
    if (!model)
        return maxDistance;
    if (!(model->outputFlags & 1))
        return maxDistance;

    auto attenuation = model->attenuation;
    if (attenuation)
        maxDistance = attenuation->GetMaxDistance();
    return maxDistance;
}
