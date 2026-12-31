// Source exposure: mixed (the pinned image listing; through the included header: CommonLibSSE-NG declarations, CrashLogger PDB names, a sibling body named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c6600 DetectionState::Set
// CI hash: 0x7c6600 ?Set@DetectionState@@QEAAXH_N0HAEBVNiPoint3@@1@Z
// Adapted bodies: none
#include "DetectionState_7c6600.h"

// Stores the result of one detection check, with the time and the place of what was noticed.
void DetectionState::Set(std::int32_t a_level, bool a_hasLOS, bool a_unk15, std::int32_t a_unk16, const NiPoint3& a_detected, const NiPoint3& a_visible)
{
    level = a_level;
    hasLOS = a_hasLOS;
    unk15 = a_unk15;
    unk16 = static_cast<std::uint8_t>(a_unk16);
    if (unk15) {
        SetSighting(unk18, unk1C, a_detected);
    }
    if (level > 0) {
        SetSighting(unk28, unk2C, a_visible);
    } else if (level == 0) {
        unk3C = a_visible;
    }
    unk38.timeStamp = g_currentTime324430c;
}
