// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; destructor body from the listing, declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x252d40 TESRegionDataSound::~TESRegionDataSound
// CI hash: 0x252d40 ??1TESRegionDataSound@@UEAA@XZ
// Adapted bodies: none
#include "TESRegionDataSound_252d40.h"

// The sound records are owned here: each is deleted, then the array is emptied.
TESRegionDataSound::~TESRegionDataSound()
{
    for (Sound** it = SoundBegin(sounds); SoundEnd(sounds) != it; ++it) {
        delete *it;
    }
    sounds.Clear();
}
