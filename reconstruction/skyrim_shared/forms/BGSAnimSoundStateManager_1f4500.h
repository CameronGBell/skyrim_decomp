// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the included map header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the map steps come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BGSAnimSoundStateManager and its members: from BGSAnimSoundStateManager_1f5770.h, labelled there
// BSSoundHandle, soundID, assumeSuccess, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Functioncc9dd0, DeleteSound, DeleteSoundMap, a_sound, a_sounds: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudio.cpp:41 resembles BSSoundHandle::~BSSoundHandle (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:28276 resembles BSSoundHandle::~BSSoundHandle (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "skyrim_shared/forms/BGSAnimSoundStateManager_1f5770.h"
#include <cstdint>

// A sound that plays. Declared here because bsaudio/BSSoundHandle_164a40.h has no destructor, and adding one there changes
// other units. The destructor is inferred as in skyrim_shared/extradata/ExtraDataList_160da0.h: the image treats the class as
// one with a destructor. There is nothing to give back: letting go of the sound is a separate call.
class BSSoundHandle
{
public:
    ~BSSoundHandle() {}

    bool Functioncc9dd0();  // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// noinline: own body at 0x1f5680, compiled in unmapped/support/ScatterTable_1f5680.cpp; the image calls it out of line.
template <>
BSTScatterTable<BSFixedString, BSSoundHandle*>::~BSTScatterTable();  // callee at 0x1f5680

// The body is visible because the exception data of the destructor gives the call no state, so the compiler knew it cannot throw.
template <>
// noinline: own body at 0x1f58d0, compared in unmapped/leaves/Leaf1f58d0.cpp; the image calls it out of line from the destructor.
inline __declspec(noinline) void BSTScatterTable<const void*, BGSAnimSoundStateManager::SoundMap*>::NoOpFunctor(
    const void* const&, BGSAnimSoundStateManager::SoundMap* const&)
{
}

// Lets go of a sound and gives its handle back, as the map of one object is emptied.
struct DeleteSound
{
    void operator()(const BSFixedString&, BSSoundHandle* a_sound) const
    {
        a_sound->Functioncc9dd0();
        delete a_sound;
    }
};

// Empties and deletes the sound map of one object, as the outer map is emptied.
struct DeleteSoundMap
{
    void operator()(const void* const&, BGSAnimSoundStateManager::SoundMap* a_sounds) const
    {
        DeleteSound deleteSound;
        a_sounds->KillTable(deleteSound, false);
        delete a_sounds;
    }
};
