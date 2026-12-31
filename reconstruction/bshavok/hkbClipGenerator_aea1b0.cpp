// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header, community declarations and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaea1b0 hkbClipGenerator::computeBeginAndEndLocalTime
// Adapted bodies: none
#include "hkbClipGenerator_aea1b0.h"

// Works out the stretch of local time that the next step of the clip covers, how often the clip wraps around in it and
// whether it reaches its end.
void hkbClipGenerator::computeBeginAndEndLocalTime(float a_timestep, float& a_beginLocalTime, float& a_endLocalTime, std::int32_t& a_loops,
    bool& a_endOfClip) const
{
    a_endOfClip = atEnd;
    if (mode == kModeUserControlled) {
        const float duration = GetHkaDefaultAnimationControl_140A0D770();
        a_beginLocalTime = duration * previousUserControlledTimeFraction + cropStartAmountLocalTime;
        a_endLocalTime = duration * userControlledTimeFraction + cropStartAmountLocalTime;
        a_loops = 0;
        return;
    }

    a_beginLocalTime = localTime;
    const float speed = Functionaea5c0();
    animationControl->playbackSpeed = speed;
    if (!atEnd) {
        const float step = a_timestep * animationControl->playbackSpeed;
        if (animationControl->binding && animationControl->binding->animation) {
            animationControl->getFutureTime(a_timestep, a_endLocalTime, a_loops);
        } else {
            a_endLocalTime = animationControl->localTime;
            a_loops = 0;
        }

        if (mode == kModeSinglePlay) {
            const float cropStart = animationControl->cropStartAmountLocalTime;
            const float clipEnd = GetHkaDefaultAnimationControl_140A0D770() + cropStart;
            const float time = step + a_beginLocalTime;
            if (time >= clipEnd) {
                a_endLocalTime = clipEnd;
                a_endOfClip = true;
                a_loops = 0;
            } else if (time <= cropStart) {
                a_endLocalTime = cropStart;
                a_endOfClip = true;
                a_loops = 0;
            }
        } else if (mode == kModePingPong && (a_loops & 1)) {
            // Running backward, the time is mirrored inside the cropped stretch.
            float time = GetHkaDefaultAnimationControl_140A0D770();
            time -= a_endLocalTime;
            time += 2.0f * animationControl->cropStartAmountLocalTime;
            a_endLocalTime = time;
        }
    } else if (flags & 1) {
        const float clipEnd = GetHkaDefaultAnimationControl_140A0D770() + animationControl->cropStartAmountLocalTime;
        if (speed > 0.0f) {
            a_endLocalTime = clipEnd;
            a_beginLocalTime = clipEnd - a_timestep > 0.0f ? clipEnd - a_timestep : 0.0f;
        } else {
            a_endLocalTime = 0.0f;
            a_beginLocalTime = clipEnd < a_timestep ? clipEnd : a_timestep;
        }
        a_loops = 0;
    } else {
        a_endLocalTime = 0.0f;
        a_beginLocalTime = 0.0f;
        a_loops = 0;
    }
}
