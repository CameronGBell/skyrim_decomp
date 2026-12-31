// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_71ea00.h, community declarations among them, labelled there; the merged skyrim/ai/AIProcess_6ed650.cpp with its sibling body; community headers, CrashLogger PDB names among the sources of its header, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UpdateHeadTrackTarget_6fec80 follows Function71ea00 of the merged FreeFunction_71ea00.cpp; AIProcess::ClearHeadTrackTargets follows AIProcess::ClearHeadTrackTargets of the merged AIProcess_6ed650.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5d180.cpp:1 (ProcessUseIdleMarker_High, in which the merged AIProcess_6ed650.cpp has the clearing as a step of its own)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6fec80 AIProcess::ClearHeadTrackTargets
// CI hash: 0x6fec80 ?ClearHeadTrackTargets@AIProcess@@QEAAXXZ
#include "AIProcess_6fec80.h"

// Makes the actor look at nothing.
void AIProcess::ClearHeadTrackTargets()
{
    if (pHigh) {
        for (std::int32_t i = 0; i < kHeadTrackTypes; ++i) {
            pHigh->handles[i] = g_invalidHandle_71ea00;
        }
        for (std::int32_t i = 0; i < kHeadTrackTypes; ++i) {
            pHigh->active[i] = false;
        }
        UpdateHeadTrackTarget_6fec80(pHigh);
    }
}
