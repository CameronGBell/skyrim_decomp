// Source exposure: mixed (the pinned image listing; through the included header: CommonLibSSE-NG declarations, CrashLogger PDB names, a sibling body named there).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_currentTime324430c: GUESS(low); as in several merged headers
// SetSighting, a_time, a_location, a_seenAt: GUESS(low)
// DetectionState, AITimeStamp, NiPoint3: from skyrim/ai/DetectionState_7c6760.h, labelled there
#pragma once

#include "skyrim/ai/DetectionState_7c6760.h"

extern float g_currentTime324430c;  // data at 0x324430c

// Notes a place and the current time.
inline void SetSighting(AITimeStamp& a_time, NiPoint3& a_location, const NiPoint3& a_seenAt)
{
    a_time.timeStamp = g_currentTime324430c;
    a_location = a_seenAt;
}
