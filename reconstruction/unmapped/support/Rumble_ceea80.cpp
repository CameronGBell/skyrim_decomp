// Source exposure: mixed (community declarations; sibling source momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; through BSSpinLock.h, BSAutoLock_4cb340.h, and BSTArray_ce0980.h, community declarations and sibling sources labelled there).
// Code origin: Rumble::DisableRumble is original from the pinned image listing; Rumble::Update is adapted from momusdigital/f4_decomp@ac7151ed, adjusted to the pinned Skyrim image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcee700 Rumble::Update
// CI hash: 0xcee700 ?Update@Rumble@@SAXM@Z
// 0xceea80 Rumble::DisableRumble
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_6_f5.cpp:160
// Adapted bodies: Rumble::Update adapted from src/f4staging/f4blk_141b20000_6_f5.cpp:160 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Rumble_ceea80.h"

// Updates active continuous and timed rumble entries and sends the peak motor intensities to controller slot 0.
void Rumble::Update(float a_elapsedTime)
{
    BSAutoLock<BSSpinLock> autoLock(g_rumbleLock);

    if (g_rumbleDisabled) {
        DisableRumble();
        return;
    }

    if (g_rumbleEnabled && a_elapsedTime > 0.0f) {
        float bigRumble = 0.0f;
        float smallRumble = 0.0f;

        for (std::uint32_t i = 0; i < g_bigContinuous.size(); ++i) {
            const float intensity = g_bigContinuous[i].intensity;
            if (intensity > bigRumble) {
                bigRumble = intensity;
            }
        }

        BSTArrayIterator<TimedRumble> itBig = g_bigTimed.QBegin();
        while (itBig != g_bigTimed.QEnd()) {
            const float intensity = (*itBig).intensity;
            if (intensity > bigRumble) {
                bigRumble = intensity;
            }
            if ((*itBig).remainingTime > a_elapsedTime) {
                (*itBig).remainingTime -= a_elapsedTime;
                ++itBig;
            } else {
                itBig = g_bigTimed.RemoveFast(itBig, 1);
            }
        }

        for (std::uint32_t i = 0; i < g_smallContinuous.size(); ++i) {
            const float intensity = g_smallContinuous[i].intensity;
            if (intensity > smallRumble) {
                smallRumble = intensity;
            }
        }

        BSTArrayIterator<TimedRumble> itSmall = g_smallTimed.QBegin();
        while (itSmall != g_smallTimed.QEnd()) {
            const float intensity = (*itSmall).intensity;
            if (intensity > smallRumble) {
                smallRumble = intensity;
            }
            if ((*itSmall).remainingTime > a_elapsedTime) {
                (*itSmall).remainingTime -= a_elapsedTime;
                ++itSmall;
            } else {
                itSmall = g_smallTimed.RemoveFast(itSmall, 1);
            }
        }

        XInputVibration vibration;
        vibration.leftMotorSpeed = static_cast<std::uint16_t>(static_cast<float>(g_maxBigMotor) * bigRumble);
        vibration.rightMotorSpeed = static_cast<std::uint16_t>(static_cast<float>(g_maxSmallMotor) * smallRumble);
        XInputSetState(0, &vibration);
    }
}

// Zeroes left and right motor vibration speeds for controller slot 0.
void Rumble::DisableRumble()
{
    XInputVibration vibration;
    vibration.leftMotorSpeed = 0;
    vibration.rightMotorSpeed = 0;
    XInputSetState(0, &vibration);
}
