// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations, the executable's run-time type information, CrashLogger PDB names and sibling sources, most of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundCategoryFunctor5eade0, ActorSound5eade0, operator(), center, squaredRadius, nearCount, actor, sound, a_sound, kContinue: GUESS(low) STANDIN; the owner is unknown
// BSSoundHandle, soundID, assumeSuccess, state: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::SetSoundCategory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, from the merged skyrim_shared/audio/BGSMusicSingleTrack_3267c0.h, whose sound category is another view
// ClampFadeTimeSeconds, a_seconds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the same merged header
// Function672e00: GUESS(low); as in the merged skyrim/papyrus/ObjectReference_a46240.h
// g_fadeSeconds20b4b80: GUESS(low)
// NonDialogSubCategory, BSISoundCategory: from unmapped/support/NonDialogSubCategory_930b0.h; BSPointerHandle, ActorPointer18ff80, Actor: from skyrim_shared/refs/HandleManager18ff80_18ff80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "unmapped/support/NonDialogSubCategory_93080.h"
#include "unmapped/support/NonDialogSubCategory_930b0.h"

class BSSoundHandle
{
public:
    // The merged unit of the callee, bsaudio/BSSoundHandle_cc9790.h, calls it Functioncc9790 and takes the first parameter for a scene object.
    void SetSoundCategory(BSISoundCategory* a_category, std::uint16_t a_fadeMilliseconds);  // callee at 0xcc9790

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

namespace BSAudioUtil
{
// 16 bits come back, as in the merged BGSMusicSingleTrack_3267c0.h; the merged bsaudio/BSAudioUtil.h declares 32.
std::uint16_t ClampFadeTimeSeconds(float a_seconds);  // callee at 0xcd4860
}

// The merged unit skyrim_shared/actors/Owner672e00.h has a member function with one more argument here; this caller passes only the actor.
bool Function672e00(TESObjectREFR* a_actor);  // callee at 0x672e00

extern float g_fadeSeconds20b4b80;  // data at 0x20b4b80

// guess: a sound that an actor makes.
struct ActorSound5eade0
{
    BSPointerHandle<Actor> actor;  // 00
    BSSoundHandle          sound;  // 04
};
static_assert(offsetof(ActorSound5eade0, sound) == 0x4, "ActorSound5eade0::sound offset");

// guess: puts the sounds of actors near a point into one category and those of the others into a second one, and counts the near ones.
class SoundCategoryFunctor5eade0
{
public:
    static constexpr int kContinue = 1;

    int operator()(ActorSound5eade0& a_sound);  // compared: 0x5eade0

    const NiPoint3* center;         // 00
    float           squaredRadius;  // 08
    std::int32_t    nearCount;      // 0C
};
static_assert(sizeof(SoundCategoryFunctor5eade0) == 0x10, "SoundCategoryFunctor5eade0 size");
