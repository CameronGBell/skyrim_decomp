// 0x93a7e0 StealthMeter::Update
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "StealthMeter_93a7e0.h"

#include <cmath>

// Advances the stealth meter toward the target detection level and updates its HUD elements.
void StealthMeter::Update() {
    std::uint32_t prevLevel = currentLevel88;
    std::uint32_t targetLevel = targetLevel8C;
    if (prevLevel == targetLevel && !forceRefresh91) {
        return;
    }

    float step = (static_cast<float>(prevLevel) - static_cast<float>(targetLevel)) * g_stealthLerpFactor;
    std::uint32_t nextLevel;
    if (std::fabsf(step) < 1.0f) {
        nextLevel = targetLevel;
    } else {
        nextLevel = prevLevel - static_cast<std::uint32_t>(step);
    }

    currentLevel88 = nextLevel;

    if (stateAnim58.IsDisplayObject() && stateText70.IsDisplayObject() &&
        prevLevel != targetLevel && nextLevel == targetLevel) {
        if (targetLevel == 0u) {
            stateText70.iface00->SetText(stateText70.data10, g_stealthHiddenText, false);
            stateAnim58.iface00->GotoAndPlay(stateAnim58.data10, g_stealthTransitionEvent, false);
            g_stealthPlayer->NotifyStealthState(true);
        } else if (targetLevel == 100u) {
            stateText70.iface00->SetText(stateText70.data10, g_stealthDetectedText, false);
            stateAnim58.iface00->GotoAndPlay(stateAnim58.data10, g_stealthTransitionEvent, false);
            g_stealthPlayer->NotifyStealthState(false);
        }
    }

    std::uint32_t frame = static_cast<std::uint32_t>(static_cast<float>(currentLevel88) * g_stealthFrameScale);
    meterClip40.iface00->GotoAndStopFrame(meterClip40.data10, frame, true);
}
