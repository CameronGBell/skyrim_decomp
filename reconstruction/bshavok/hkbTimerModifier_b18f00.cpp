// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbNode_b06940.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb18f00 hkbTimerModifier::hkbTimerModifier
// CI hash: 0xb18f00 ??0hkbTimerModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbTimerModifier_b18f00.h"

// A copy that starts counting from zero.
hkbTimerModifier::hkbTimerModifier(const hkbTimerModifier& a_rhs) :
    hkbModifier(a_rhs),
    alarmTime(a_rhs.alarmTime),
    alarm(a_rhs.alarm),
    secondsElapsed(0.0f)
{
}
