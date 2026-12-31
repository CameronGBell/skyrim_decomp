// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAudio::ScriptedMusicState, BSMusicEvent5ea2e0, MusicTypeArray5ea2e0, g_musicEventSink31a57a0: from bsaudio/ScriptedMusicState_5ea2e0.h, labelled there
// BSTScatterTableBase, ClearEach: from bscore/BSTScatterTableBase_1f9120.h, labelled there
// BSSoundHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::FadeOutAndRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5e9e30, Key5e9e30, Object5eb1e0, Get5eb1e0, Function7375e0, FadeOutRegionSound, kFadeMilliseconds, a_sound: GUESS(low)
// g_regionSounds20b4a00, g_scriptedMusicState31dfd80: GUESS(low); the first is named as in skyrim_shared/audio/FreeFunction_5e8720.h
#pragma once

#include <cstdint>

#include "../../bsaudio/ScriptedMusicState_5ea2e0.h"
#include "../../bscore/BSTScatterTableBase_1f9120.h"

#include "../../bsaudio/BSSoundHandle_cc9ee0.h"

struct Key5e9e30;

// Only the function that is called on it is known.
class Object5eb1e0
{
public:
    void Function7375e0();  // callee at 0x7375e0
};
Object5eb1e0* Get5eb1e0();  // callee at 0x5eb1e0

extern BSTScatterTableBase<Key5e9e30*, BSSoundHandle*> g_regionSounds20b4a00;         // data at 0x20b4a00
extern TESAudio::ScriptedMusicState*                   g_scriptedMusicState31dfd80;  // data at 0x31dfd80

void Function5e9e30();  // compared: 0x5e9e30
