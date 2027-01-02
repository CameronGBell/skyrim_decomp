// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253090 TESRegionDataSound::AddSound
// Adapted bodies: none
#include "TESRegionDataSound_253090.h"

// Adds a sound to the region, unless the region has it already. Tells whether it was added.
bool TESRegionDataSound::AddSound(Sound* a_sound)
{
    if (a_sound && sounds.Find(a_sound) == BSTArrayBase::kNoIndex) {
        sounds.Add(a_sound);
        return true;
    }
    return false;
}
