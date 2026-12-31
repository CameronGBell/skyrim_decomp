// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d1740 TESQuest::Function3d1740
// Adapted bodies: none
#include "TESQuest_3d1740.h"

// An empty scene array can have no backing storage.
void TESQuest::Function3d1740()
{
    if (scenes.size != 0) {
        BGSScene** const last = scenes.data + scenes.size;
        for (BGSScene** it = scenes.data; it != last; ++it) {
            BGSScene*& scene = *it;
            if (scene && scene->isPlaying) {
                scene->Function3a7970();
            }
        }
    }
}
