// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names through a merged header; merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationSystemUtils, UtilsClipData, GetAnimationEndTime: CRASHLOGGER_PDB(59818@2026.10.24); the last one is listed there without its namespace
// AnimationData548290, duration: STANDIN GUESS(low); only the member the function reads
// g_epsilon1829400: GUESS(low); as in the merged bshavok/FreeFunction_11194e0.h
// ClipAt, a_clips, a_index, a_clipData, data, speed, time, result: GUESS(low)
// pAnimData, fPlaybackSpeed: SYMBOLS(fo4-pdb); as in the included header
#pragma once

#include <cstdint>

#include "../refs/TESObjectREFR_3b94e0.h"

// The loaded animation of a clip.
struct AnimationData548290
{
    std::uint8_t unk00[0x20];  // 00
    float        duration;     // 20
};

namespace AnimationSystemUtils
{
    float GetAnimationEndTime(const BSScrapArray<UtilsClipData>& a_clipData);  // compared: 0x548290
}

extern const float g_epsilon1829400;  // data at 0x1829400
