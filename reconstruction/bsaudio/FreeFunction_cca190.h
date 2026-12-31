// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts, community declarations, sibling symbols and sibling sources through audio headers).
// Code origin: original reconstruction from the pinned image listing.
// BSAudioManager, BSSoundInfo, GenerateCRC_ce2570: declared and labelled in BSAudioManager_ccbc20.h
// BSGameSound: declared and labelled in BSXAudio2GameSound_cd9940.h
// UpdateSoundState, a_key, a_sound, states, hash, entry, state, g_audioManager3273930: GUESS(low)
// SaveState, pos, freq, vol, soundID, duration, soundType, flag, SkipUpdate, sound: GUESS(low)
#pragma once

#include "BSAudioManager_ccbc20.h"
#include "BSXAudio2GameSound_cd9940.h"

extern BSAudioManager* g_audioManager3273930;

// The first argument is unused. Its type is a guess.
int UpdateSoundState(void*, const std::uint32_t& a_key, BSGameSound* a_sound);

// Store one sound's current settings and playback position.
inline void SaveState(BSSoundInfo& state, std::uint32_t pos, float freq, float vol, std::uint32_t soundID, std::uint32_t duration, std::uint32_t soundType, bool flag)
{
    state.playbackPosition = pos;
    state.unk04 = freq;
    state.unk08 = vol;
    state.unk00 = soundID;
    state.soundType = soundType;
    state.duration = duration;
    state.unk14 = flag;
}

// Test the sound flag that suppresses state updates.
inline bool SkipUpdate(const BSGameSound& sound)
{
    return ((sound.flags >> 12) & 1) != 0;
}
