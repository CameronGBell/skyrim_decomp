// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through BSGameSound_cd56b0.h, CommonLibSSE-NG declarations; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: adapted from the merged unit bsaudio/BSXAudio2Audio_cd6fb0 (0xcd6fb0): the same release on another audio class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd6230 BSNullImplAudio_cd6230::ReleaseGameSound
// CI hash: 0xcd6230 ?ReleaseGameSound@BSNullImplAudio_cd6230@@UEAAXPEAVBSGameSound@@@Z
// Adapted bodies: BSXAudio2Audio::ReleaseGameSound from reconstruction/bsaudio/BSXAudio2Audio_cd6fb0.cpp
#include "BSNullImplAudio_cd6230.h"

#include "../bscore/AutoMemContext.h"

// Destroys the sound under the audio memory context.
void BSNullImplAudio_cd6230::ReleaseGameSound(BSGameSound* a_sound)
{
    const AutoMemContext context(44);
    delete a_sound;
}
