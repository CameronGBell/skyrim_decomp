// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x326750 BGSMusicSingleTrack::DoPause
// Adapted bodies: none
#include "BGSMusicSingleTrack_326750.h"

void BGSMusicSingleTrack::DoPause()
{
    if (GetTrackKind() == 3) {
        trackStatus = 4;
        FadeOut(500);
    } else {
        trackStatus = 2;
        trackHandle.Pause();
    }
}
