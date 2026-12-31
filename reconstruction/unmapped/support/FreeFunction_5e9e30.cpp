// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e9e30 Function5e9e30
// CI hash: 0x5e9e30 ?Function5e9e30@@YAXXZ
// Adapted bodies: TESAudio::ScriptedMusicState::RemoveAll, from the merged bsaudio/ScriptedMusicState_5ea2e0.cpp, which is inlined here.
#include "FreeFunction_5e9e30.h"

// Asks the music manager to drop every music type in the list at once, then empties the list.
inline void TESAudio::ScriptedMusicState::RemoveAll()
{
    MusicTypeArray5ea2e0& music = activeMusic;
    if (music.size() != 0) {
        for (BGSMusicType*& musicType : music) {
            if (musicType) {
                BSMusicEvent5ea2e0 event = { musicType, BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kRemoveImmediate };
                g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
            }
        }
    }
    music.clear();
}

// Fades one sound of the region table out and lets it go.
static inline void FadeOutRegionSound(BSSoundHandle* a_sound)
{
    constexpr std::uint16_t kFadeMilliseconds = 300;

    if (a_sound) {
        a_sound->FadeOutAndRelease(kFadeMilliseconds);
        delete a_sound;
    }
}

// Ends the sounds of the current region and the music that scripts have added.
void Function5e9e30()
{
    g_regionSounds20b4a00.ClearEach(FadeOutRegionSound, false);
    g_scriptedMusicState31dfd80->RemoveAll();
    Get5eb1e0()->Function7375e0();
}
