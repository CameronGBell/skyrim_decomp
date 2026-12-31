// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through merged headers; sibling symbol data: the Fallout 4 program database, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, BSFixedString: from the included headers, labelled there
// BSAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the two members used here are declared
// AnimationSystemUtils, UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged skyrim_shared/refs/TESObjectREFR_3b94e0.h, whose destructor nothing here calls
// pClipData, pAnimData, fPlaybackSpeed, fMotionWeight: SYMBOLS(fo4-pdb); as in the merged header
// SendToGraph, GetClipData: GUESS(low); as in the merged gamebryo/nianimation/BSAnimationGraphManager_bc1860.h and unmapped/support/FreeFunction_449f20.h
// BSAnimationGraphManager::Function547a50, ClipEntry547a50, ClipPair547a50, ClipDataSingleton547a50, g_clipData31e09f0: GUESS(low)
// name, speed, weight, clip, anim, unk0C, unk14, unk18, a_name, a_entry, a_pair, a_events, a_index, a_entries, a_count, a_clipData: GUESS(low)
// a_clip, a_anim, a_speed, a_weight, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"

namespace AnimationSystemUtils
{
    // One clip that an animation event plays.
    struct UtilsClipData
    {
        // Takes over what was found for one event.
        UtilsClipData(void* a_clip, void* a_anim, float a_speed, float a_weight, bool a_flag) :
            pClipData(a_clip), pAnimData(a_anim), fPlaybackSpeed(a_speed), fMotionWeight(a_weight), unk18(a_flag)
        {
        }

        void* pClipData;       // 00
        void* pAnimData;       // 08
        float fPlaybackSpeed;  // 10
        float fMotionWeight;   // 14
        bool  unk18;           // 18
    };
    static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");
}

// One clip that the graphs name for an event.
struct ClipEntry547a50
{
    BSFixedString name;   // 00
    float         speed;   // 08
    std::uint32_t unk0C;   // 0C
    float         weight;  // 10
    std::uint32_t unk14;   // 14
    bool          unk18;   // 18
};

// What the table of the animation files gives for a name.
struct ClipPair547a50
{
    // Starts with nothing found.
    ClipPair547a50() : clip(nullptr), anim(nullptr) {}

    void* clip;  // 00
    void* anim;  // 08
};

class ClipDataSingleton547a50
{
public:
    bool GetClipData(const BSFixedString& a_name, const ClipEntry547a50& a_entry, ClipPair547a50& a_pair);  // callee at 0x53fa80
};

extern ClipDataSingleton547a50* g_clipData31e09f0;  // data at 0x31e09f0

// Runs the animation graphs of an actor.
class BSAnimationGraphManager
{
public:
    bool SendToGraph(const BSScrapArray<BSFixedString>& a_events, std::int32_t a_index, BSFixedString& a_name,
        BSScrapArray<ClipEntry547a50>& a_entries);  // callee at 0xbc1860
    bool Function547a50(std::int32_t a_count, BSScrapArray<BSFixedString>& a_events,
        BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clipData);  // compared: 0x547a50
};
