// Source exposure: mixed (names and helper shapes from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: the sampling of the tracks and of the tints.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x2a6fb0 TESImageSpaceModifier::Function2a6fb0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_a_f2.cpp:100
// Adapted bodies: TESImageSpaceModifier::Function2a6fb0, Sample and SampleTint, from the sibling file above, CC0-1.0
// Sample, SampleTint, layers, layer, color, effects, blur, doubleVision, radialStrength, rampUp, startRadius, rampDown, downStart, focusStrength, focusDistance, focusRange, center, time, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Max, Min, Limit, motionBlur, a_left, a_right, a_low, a_high, a_track, a_color, a_tint: GUESS(low); names chosen here
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESImageSpaceModifier_2a6fb0.h"

// The larger of two numbers.
inline float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The smaller of two numbers.
inline float Min(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Reads one float track, giving zero when the track has no interpolator.
inline void Sample(NiInterpolator* a_track, float a_time, float& a_value)
{
    if (a_track) {
        a_track->Update5(a_time, nullptr, a_value);
    } else {
        a_value = 0.0f;
    }
}

// Keeps a value between the two limits.
inline void Limit(float& a_value, float a_low, float a_high)
{
    if (a_value > a_high) {
        a_value = a_high;
    } else if (a_value < a_low) {
        a_value = a_low;
    }
}

// Reads one color track and scales its strength, giving a fully transparent white without an interpolator.
inline void SampleTint(NiInterpolator* a_track, float a_time, float a_strength, NiColorA& a_color,
                       ImageSpaceBaseData_2a6fb0::Tint& a_tint)
{
    if (a_track) {
        a_track->Update2(a_time, nullptr, a_color);
    } else {
        a_color.red = 1.0f;
        a_color.green = 1.0f;
        a_color.blue = 1.0f;
        a_color.alpha = 0.0f;
    }
    a_color.alpha *= a_strength;
    Limit(a_color.alpha, 0.0f, 1.0f);
    a_tint.amount = a_color.alpha;
    a_tint.red = a_color.red;
    a_tint.green = a_color.green;
    a_tint.blue = a_color.blue;
}

// Samples every track of the modifier at its age and sends the weighted result on.
void TESImageSpaceModifier::Function2a6fb0(float a_age, float a_strength, NiAVObject* a_target)
{
    float time;
    if (data.animatable) {
        time = (g_defaultAge - a_age) / data.duration;
    } else {
        time = 0.0f;
    }
    time = Min(Max(time, 0.0f), 1.0f);

    ImageSpaceBaseData_2a6fb0 layers[2];
    for (int i = 0; i < 9; ++i) {
        for (int layer = 0; layer < 2; ++layer) {
            if (hdr[i][layer]) {
                hdr[i][layer]->Update5(time, nullptr, layers[layer].hdr[i]);
            } else {
                layers[layer].hdr[i] = g_multAddDefault207b7d8[layer];
            }
        }
    }
    for (int i = 0; i < 3; ++i) {
        for (int layer = 0; layer < 2; ++layer) {
            if (cinematic[i][layer]) {
                cinematic[i][layer]->Update5(time, nullptr, layers[layer].cinematic[i]);
            } else {
                layers[layer].cinematic[i] = g_multAddDefault207b7d8[layer];
            }
        }
    }

    NiColorA color = {0.0f, 0.0f, 0.0f, 0.0f};
    ModifierEffects_2a6fb0 effects;
    SampleTint(tintColor, time, a_strength, color, layers[0].tint);
    SampleTint(fadeColor, time, a_strength, color, effects.fade);

    float blur;
    float doubleVision;
    float radialStrength;
    float rampUp;
    float startRadius;
    float rampDown;
    float downStart;
    float focusStrength;
    float focusDistance;
    float focusRange;
    float motionBlur;
    Sample(blurRadius, time, blur);
    Sample(doubleVisionStrength, time, doubleVision);
    Sample(radialBlurStrength, time, radialStrength);
    Sample(radialBlurRampUp, time, rampUp);
    Sample(radialBlurStart, time, startRadius);
    Sample(radialBlurRampDown, time, rampDown);
    Sample(radialBlurDownStart, time, downStart);
    Sample(depthOfFieldStrength, time, focusStrength);
    Sample(depthOfFieldDistance, time, focusDistance);
    Sample(depthOfFieldRange, time, focusRange);
    Sample(motionBlurStrength, time, motionBlur);

    blur *= a_strength;
    Limit(blur, 0.0f, 7.0f);
    effects.blurRadius = blur;
    effects.doubleVisionStrength = doubleVision * a_strength;

    NiPoint2 center = data.radialBlurCenter;
    if (data.useTargetForRadialBlur) {
        if (a_target) {
            a_target->UpdateWorldBound();
            a_target->worldBound.Function14eed20(&center);
        } else {
            center.x = 0.5f;
            center.y = 0.5f;
        }
    }
    effects.radialBlurStrength = radialStrength * a_strength;
    effects.radialBlurRampUp = rampUp;
    effects.radialBlurStart = startRadius;
    effects.radialBlurRampDown = rampDown;
    effects.radialBlurDownStart = downStart;
    effects.radialBlurCenter = center;

    // The same pair then holds the depth of field focus, as in the cited sibling.
    center.x = focusDistance;
    center.y = focusRange;
    if (data.useTargetForDepthOfField) {
        if (a_target) {
            a_target->UpdateWorldBound();
            Function14eed40(&a_target->worldBound.center, &center);
        } else {
            center.x = 0.0f;
            center.y = 1.0f;
        }
    }
    effects.depthOfFieldStrength = focusStrength * a_strength;
    effects.depthOfFieldMode = static_cast<float>(data.depthOfFieldMode);
    effects.depthOfFieldFocus = center;
    effects.motionBlurStrength = motionBlur;
    g_global333d40a0->Function14eeca0(&layers[0], &layers[1], &effects, a_strength);
}
