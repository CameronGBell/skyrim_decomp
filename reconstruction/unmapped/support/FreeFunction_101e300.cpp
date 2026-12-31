// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x101e300 BSGraphics::State::UpdateDynamicResolutionRequest
// Adapted bodies: none
#include "FreeFunction_101e300.h"

// The frame duration that a setting allows, or half of it.
inline float BSGraphics::GetFrameLimit(const Setting& a_setting, bool a_half)
{
    return a_half ? a_setting.GetFloat() * 0.5f : a_setting.GetFloat();
}

// Asks for a larger resolution after a short frame and for a smaller one after a long frame.
void BSGraphics::State::UpdateDynamicResolutionRequest(float a_frameMilliseconds)
{
    if (!(a_frameMilliseconds >= GetFrameLimit(g_fIncreaseDRMilliseconds, unk67))) {
        increaseDynamicResolution = true;
        decreaseDynamicResolution = false;
        return;
    }

    const float decreaseLimit = GetFrameLimit(g_fDecreaseDRMilliseconds, unk67);
    increaseDynamicResolution = false;
    if (a_frameMilliseconds > decreaseLimit) {
        decreaseDynamicResolution = true;
    } else {
        decreaseDynamicResolution = false;
    }
}
