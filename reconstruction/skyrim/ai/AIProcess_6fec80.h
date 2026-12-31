// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_71ea00.h, community declarations among them, labelled there; the merged skyrim/ai/AIProcess_6ed650.cpp with its sibling body; community headers, CrashLogger PDB names among the sources of its header, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UpdateHeadTrackTarget_6fec80 follows Function71ea00 of the merged FreeFunction_71ea00.cpp; AIProcess::ClearHeadTrackTargets follows AIProcess::ClearHeadTrackTargets of the merged AIProcess_6ed650.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5d180.cpp:1 (ProcessUseIdleMarker_High, in which the merged AIProcess_6ed650.cpp has the clearing as a step of its own)
// AIProcess, pHigh: STANDIN GUESS(low); partial view of AIProcess in the merged skyrim/ai/AIProcess_6ed650.h
// AIProcess::ClearHeadTrackTargets: GUESS(low); the name the merged skyrim/ai/AIProcess_6ed650.h gives it
// UpdateHeadTrackTarget_6fec80, kHeadTrackTypes, a_high, chosen, ref, i, unk000: GUESS(low)
// Owner_71ea00, handles, active, position, timer, unk174, currentHandle, flag46A, g_invalidHandle_71ea00, g_defaultFloat_71ea00, RefSmartPtr_71ea00, RefObj_71ea00, GetPosition: from unmapped/support/FreeFunction_71ea00.h, labelled there
// BSPointerHandle, handle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_71ea00.h"

// The number of head track targets an actor keeps, one for each type.
constexpr std::int32_t kHeadTrackTypes = 6;

// Selects the target of the highest type that is in use and, when it changed, remembers where it looks.
inline void UpdateHeadTrackTarget_6fec80(Owner_71ea00* a_high)
{
    BSPointerHandle<RefObj_71ea00> chosen = g_invalidHandle_71ea00;
    for (std::int32_t i = kHeadTrackTypes - 1; i >= 0 && chosen.handle == g_invalidHandle_71ea00.handle; --i) {
        if (a_high->active[i]) {
            chosen = a_high->handles[i];
        }
    }

    if (a_high->currentHandle.handle != chosen.handle) {
        a_high->flag46A = false;
        a_high->currentHandle = chosen;
        RefSmartPtr_71ea00 ref(chosen);
        if (ref) {
            a_high->position = ref->GetPosition();
        }
        a_high->unk174 = 0;
        a_high->timer = g_defaultFloat_71ea00;
    }
}

// The part of an actor's process that this unit uses.
// RULE-EXCEPTION: R1, partial view: the merged header of AIProcess has a data class without the members that the update uses.
class AIProcess
{
public:
    void ClearHeadTrackTargets();  // compared: 0x6fec80

    std::uint8_t  unk000[0x10];  // 000
    Owner_71ea00* pHigh;         // 010
};
static_assert(offsetof(AIProcess, pHigh) == 0x10, "AIProcess::pHigh offset");
