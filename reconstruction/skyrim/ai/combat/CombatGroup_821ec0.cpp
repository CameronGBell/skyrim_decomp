// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing; public sibling decompilations, named by the origin check only).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_8_f2.cpp:85 resembles CombatTarget::IsLost (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:16454 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x821ec0 CombatGroup::UpdateStealthPoints821ec0
// CI hash: 0x821ec0 ?UpdateStealthPoints821ec0@CombatGroup@@QEAAXXZ
// Adapted bodies: CombatTarget::IsLost (in the header) is the one of the merged CombatGroup_821330.h
#include "CombatGroup_821ec0.h"

// The smaller and the larger of two numbers.
inline float Min(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }
inline float Max(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }

// Tells whether the interval of a timer is over; a_passed gets the time since its start.
inline bool IsOver(const AITimer& a_timer, float& a_passed)
{
    a_passed = g_clock324430c - a_timer.aiTimer;
    return a_passed > a_timer.timer;
}

// Lets the points of the targets that are being detected run out and builds up those of lost targets.
void CombatGroup::UpdateStealthPoints821ec0()
{
    float passed;
    if (IsOver(unkC0, passed)) {
        const float delta = unkC0.timer == 0.0f ? 0.1f : passed;
        const std::uint32_t count = targets.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            CombatTarget& target = targets[i];
            if (target.detectLevel >= 0 && target.stealthPoints > 0.0f) {
                const float minimum = target.detectLevel == 0 ? 0.1f : 0.0f;
                target.stealthPoints = Max(target.stealthPoints - static_cast<float>(target.detectLevel) * g_stealthDrainRate20a38c0.data.f * delta, minimum);
            } else if (target.IsLost() && target.stealthPoints < fCombatStealthPointMax.data.f) {
                const float unseen = Min(g_clock324430c - target.unk94.timeStamp, g_clock324430c - target.lastKnownTimeStamp.timeStamp);
                const float delay = target.unk8C.timeStamp != -FLT_MAX ? g_searchDelay20a38a8.data.f : g_initialSearchDelay20a3890.data.f;
                if (unseen > delay && g_clock324430c - target.unk98.timeStamp > g_searchDelay9820a3860.data.f && g_clock324430c - target.unk9C.timeStamp > g_searchDelay9c20a3878.data.f) {
                    const float gain = Max(static_cast<float>(-target.detectLevel) * g_stealthGainRate20a38d8.data.f, g_stealthMinimumGain20a38f0.data.f);
                    target.stealthPoints = Min(gain * delta + target.stealthPoints, fCombatStealthPointMax.data.f);
                }
            }
        }
        unkC0.Start(0.1f);
    }
}
