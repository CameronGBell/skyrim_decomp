// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; through the header, community declarations, CrashLogger PDB names and layouts, sibling names and names from the 2013 symbol map).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted body: hkbClipGenerator::update.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xae8210 hkbClipGenerator::update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418aae20.cpp:302
// Adapted bodies: hkbClipGenerator::update from the sibling file above, CC0-1.0
#include "hkbClipGenerator_ae8210.h"

namespace
{
    // The clip never plays slower than this, in either direction.
    constexpr float kMinimumPlaybackSpeed = 0.001f;
}

// The CrashLogger PDB calls this hkbClipGenerator::Update_140A0C270, the same name with an address of another build added;
// spelled update here, as the sibling has it.
// Advances the clip: keeps the speed away from zero, finds the new local time and the root motion, sends the
// triggers that were passed and fades the echoes.
void hkbClipGenerator::update(const hkbContext& a_context, float a_timestep)
{
    hkTimerCommandAdd(g_timerUpdateClip);
    if (userData == kUserDataActivationPending) {
        // Without a listener the clip is always allowed to become active.
        if (!g_nodeListener325bb90 || g_nodeListener325bb90->isActivationAllowed(a_context, this, 0)) {
            activate(a_context);
        }
    }
    if (!(std::fabs(playbackSpeed) >= kMinimumPlaybackSpeed)) {
        playbackSpeed = playbackSpeed > 0.0f ? kMinimumPlaybackSpeed : -kMinimumPlaybackSpeed;
    }
    animationControl->localTime = localTime;
    if (atEnd && mode != kModeSinglePlay) {
        activateInternal();
    }
    if (mode == kModeUserControlled) {
        if (!(userControlledTimeFraction >= 0.0f)) {
            userControlledTimeFraction = 0.0f;
        } else if (userControlledTimeFraction > 1.0f) {
            userControlledTimeFraction = 1.0f;
        }
    }
    checkAtEnd();

    float         beginLocalTime;
    float         endLocalTime;
    std::int32_t  loops;
    hkQsTransform motion;
    bool          endOfClip;
    computeBeginAndEndLocalTime(a_timestep, beginLocalTime, endLocalTime, loops, endOfClip);
    if (!atEnd) {
        localTime = endLocalTime;
        animationControl->localTime = endLocalTime;
    }
    // NOTE: original hands the cyclic triggers a copy of the start time taken before the motion is computed, while the motion
    // gets the time itself. That is an oddity: nothing changes the time in between. (The sibling has two different start
    // times here, one for the motion and one for the triggers.)
    const float triggerBeginLocalTime = beginLocalTime;
    computeMotion(a_context, beginLocalTime, endLocalTime, loops, motion);
    // RULE-EXCEPTION: R16, the three vectors are assigned one by one: the assignment of hkQsTransform copies them in another
    // order than the original and so does not reproduce it.
    extractedMotion.translation.quad = motion.translation.quad;
    extractedMotion.rotation.quad = motion.rotation.quad;
    extractedMotion.scale.quad = motion.scale.quad;
    if (!atEnd) {
        atEnd = endOfClip;
        hkbEventQueue* eventQueue = a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue;
        processCyclicTriggers(triggerBeginLocalTime, endLocalTime, loops, *eventQueue, a_context);
        if (loops & 1) {
            if (mode != kModeUserControlled) {
                pingPongBackward = !pingPongBackward;
            }
        }
    }

    if (mode != kModeUserControlled) {
        const float    scaledTimestep = a_timestep * animationControl->playbackSpeed;
        hkbEventQueue* eventQueue = a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue;
        processAcyclicTriggers(time, time + scaledTimestep, *eventQueue, a_context);
        time += scaledTimestep;
        for (std::int32_t i = 0; i < echos._size; ++i) {
            Echo& echo = echos._data[i];
            echo.weight += a_timestep * echo.dwdt;
            if (!(echo.weight > 0.0f)) {
                removeAtAndCopy(echos, i);
                --i;
            }
        }
    }
    previousUserControlledTimeFraction = userControlledTimeFraction;
    hkTimerCommandAdd(g_timerEnd);
}
