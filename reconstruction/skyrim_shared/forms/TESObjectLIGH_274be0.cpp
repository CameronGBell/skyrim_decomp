// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling; community declarations; CrashLogger PDB names; further sources through the included merged header, which names them).
// Code origin: adapted from the cited Fallout 4 sibling body and corrected to the pinned image listing; the first branch and the task queue come from the listing alone
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x274be0 TESObjectLIGH::Update
// Adapted bodies: TESObjectLIGH::Update, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f2_mnipoint3.cpp:209 (CC0-1.0); the first branch and the task queue are not in that version.
// pointLight, oldDimmer, step, offset0, offset1, offset2, angle0, angle1, angle2, sine0, sine1, sine2, movementAmplitude, movement, intensity, amplitude, fadeValue, offset, sine, cosine, updateData: GUESS(low)
#include "TESObjectLIGH_274be0.h"

// Sets the dimmer of a placed light, or without a given dimmer moves its flicker or pulse on by one frame.
void TESObjectLIGH::Update(const NiPointer<NiLight>& a_light, TESObjectREFR* a_reference, float a_dimmer)
{
    NiPointLight* pointLight = static_cast<NiPointLight*>(a_light.get());

    if (a_dimmer >= 0.0f)
    {
        const float oldDimmer = a_light->dimmer;
        SetDimmer(a_light, a_dimmer);
        if (oldDimmer < g_lightOffLimit1b3d4d8 && a_dimmer > 0.0f)
        {
            g_shadowSceneNode20d68b0->TryQueueLightRemove(a_light);
        }
    }
    else if (data.flags & static_cast<std::uint32_t>(TES_LIGHT_FLAGS::kFlicker))
    {
        const float step = g_secondsSinceLastFrame3275608 * data.flickerPeriodRecip;
        float       offset0 = 1.0f;
        float       offset1 = 0.0f;
        float       offset2 = 0.0f;
        if (pointLight)
        {
            GetAnimOffsets(pointLight, offset0, offset1, offset2);
        }

        offset0 += RandomFloat1d6e40(1.1f, 13.1f) * step;
        offset1 += RandomFloat1d6e40(1.2f, 13.2f) * step;
        offset2 += RandomFloat1d6e40(1.3f, 19.3f) * step;
        if (offset0 > kTwoPi)
        {
            offset0 -= kTwoPi;
        }
        if (offset1 > kTwoPi)
        {
            offset1 -= kTwoPi;
        }
        if (offset2 > kTwoPi)
        {
            offset2 -= kTwoPi;
        }
        if (pointLight)
        {
            SetAnimOffsets(pointLight, offset0, offset1, offset2);
        }

        const float angle0 = offset0 + 1.7f;
        const float angle1 = offset1 + 0.5f;
        const float angle2 = offset2 + 0.3f;
        const float sine0 = NiSinQ(angle0);
        const float sine1 = NiSinQ(angle1);
        const float sine2 = NiSinQ(angle2);

        const float movementAmplitude = data.flickerMovementAmplitude;
        float       movement = movementAmplitude * sine0 * sine1 * 0.5f;
        if (movement + movementAmplitude <= 0.0f)
        {
            movement = 0.0f;
        }
        SetTranslate(a_light, NiPoint3(movement * sine0, movement * sine1, movement * sine2));

        float intensity = (NiSinQ((offset1 + 0.5f) * 1.3f) + 1.0f) * 0.5f * (NiSinQ((offset0 + 1.7f) * 1.1f) + 1.0f) * 0.5f * 0.3333333f
            + NiSinQ((offset2 + 0.3f) * 3.0f) * 0.2f;
        intensity = Max(Min(intensity, 1.0f), -1.0f);

        const float amplitude = data.flickerIntensityAmplitude * 0.5f;
        float       fadeValue = fade;
        if (a_reference)
        {
            fadeValue = a_reference->GetFade(fadeValue);
        }
        SetDimmer(a_light, (amplitude * intensity + (1.0f - amplitude)) * fadeValue);
    }
    else if (data.flags & (static_cast<std::uint32_t>(TES_LIGHT_FLAGS::kPulse) | static_cast<std::uint32_t>(TES_LIGHT_FLAGS::kPulseSlow)))
    {
        const float step = g_secondsSinceLastFrame3275608 * data.flickerPeriodRecip;
        const float amplitude = data.flickerIntensityAmplitude * 0.5f;
        float       offset = 0.0f;
        if (pointLight)
        {
            offset = pointLight->constAttenuation;
        }
        offset += step;
        if (offset > kTwoPi)
        {
            offset -= kTwoPi;
        }
        if (pointLight)
        {
            pointLight->constAttenuation = offset;
        }

        float fadeValue = fade;
        if (a_reference)
        {
            fadeValue = a_reference->GetFade(fadeValue);
        }

        float sine;
        float cosine;
        NiSinCosQ(offset, sine, cosine);
        SetDimmer(a_light, (cosine * amplitude + (1.0f - amplitude)) * fadeValue);
        SetTranslate(a_light, NiPoint3(data.flickerMovementAmplitude * cosine, data.flickerMovementAmplitude * sine, sine * cosine * data.flickerMovementAmplitude));
    }
    else
    {
        return;
    }

    if (IsTaskPoolRequired())
    {
        g_taskQueue3242650->QueueUpdateNiObject(a_light);
    }
    else
    {
        NiUpdateData updateData{ 0.0f, 0 };
        a_light->UpdateObjectUpwards(updateData);
    }
}
