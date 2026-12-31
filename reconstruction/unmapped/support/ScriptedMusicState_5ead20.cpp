// Source exposure: mixed (the pinned image listing and its RTTI; community headers; the public Fallout 4 sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ead20 TESAudio::ScriptedMusicState::~ScriptedMusicState
// CI hash: 0x5ead20 ??1ScriptedMusicState@TESAudio@@UEAA@XZ
// Adapted bodies: MusicTypeArray5ead20::Clear and GetData, from the merged bsaudio/ScriptedMusicState_5ea2e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_f4.cpp:140 resembles ScriptedMusicState::~ScriptedMusicState (origin check, CC0-1.0)
#include "ScriptedMusicState_5ead20.h"

// Empties the list; the members and the singleton base do the rest.
TESAudio::ScriptedMusicState::~ScriptedMusicState()
{
    activeMusic.Clear();
}
