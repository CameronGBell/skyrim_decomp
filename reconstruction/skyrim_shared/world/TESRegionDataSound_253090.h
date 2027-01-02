// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESRegionDataSound, TESRegionDataSound::Sound, Sound::sound, Sound::flags, Sound::chance, music, sounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicType, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddSound, a_sound: GUESS(low); the first says what the body does, no source names the function
// TESRegionData: from skyrim_shared/world/TESRegionData.h; BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/world/TESRegionData.h"

class BGSMusicType;
class BGSSoundDescriptorForm;

// The sounds of a region. Partial view: the virtual functions are left out.
class TESRegionDataSound : public TESRegionData
{
public:
    // One sound that plays in the region.
    struct Sound
    {
        BGSSoundDescriptorForm* sound;   // 00
        std::uint32_t           flags;   // 08
        float                   chance;  // 0C
    };

    bool AddSound(Sound* a_sound);  // compared: 0x253090

    BGSMusicType*                           music;   // 10
    BSTArray<Sound*, BSTArrayHeapAllocator> sounds;  // 18
};
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "TESRegionDataSound::sounds offset");
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
