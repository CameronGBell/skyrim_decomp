// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names through a merged header; merged headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x548290 AnimationSystemUtils::GetAnimationEndTime
// CI hash: 0x548290 ?GetAnimationEndTime@AnimationSystemUtils@@YAMAEBV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@@Z
// Adapted bodies: none
#include "FreeFunction_548290.h"

// The clip at a place in the array.
static inline const AnimationSystemUtils::UtilsClipData& ClipAt(const BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips,
    std::uint32_t a_index)
{
    return static_cast<const AnimationSystemUtils::UtilsClipData*>(a_clips.QBuffer())[a_index];
}

// The time at which the last of the clips ends, each played at its own speed; zero without clips.
float AnimationSystemUtils::GetAnimationEndTime(const BSScrapArray<UtilsClipData>& a_clipData)
{
    float result = 0.0f;
    for (std::uint32_t i = 0; i < a_clipData.QSize(); ++i) {
        const AnimationData548290* data = static_cast<const AnimationData548290*>(ClipAt(a_clipData, i).pAnimData);
        if (data) {
            const float speed = ClipAt(a_clipData, i).fPlaybackSpeed;
            const float time = speed > g_epsilon1829400 ? data->duration / speed : data->duration;
            result = result > time ? result : time;
        }
    }
    return result;
}
