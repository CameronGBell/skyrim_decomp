// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through merged headers; sibling symbol data: the Fallout 4 program database, through a merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x547a50 BSAnimationGraphManager::Function547a50
// CI hash: 0x547a50 ?Function547a50@BSAnimationGraphManager@@QEAA_NHAEAV?$BSScrapArray@VBSFixedString@@@@AEAV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@@Z
// Adapted bodies: none
#include "BSAnimationGraphManager_547a50.h"

namespace
{
    constexpr std::uint32_t kEntryRoom = 10;  // room set aside for the entries

    // Appends a clip built in the array from its parts.
    static inline void AddClip(BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_array, void* a_clip, void* a_anim, float a_speed,
        float a_weight, bool a_flag)
    {
        const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.QAllocSize(),
            sizeof(AnimationSystemUtils::UtilsClipData));
        if (index != BSScrapArray<AnimationSystemUtils::UtilsClipData>::kNotFound) {
            new (&a_array[index]) AnimationSystemUtils::UtilsClipData(a_clip, a_anim, a_speed, a_weight, a_flag);
        }
    }
}

// Asks the graphs which clips the events play and appends those whose data is at hand; tells whether there was one.
bool BSAnimationGraphManager::Function547a50(std::int32_t a_count, BSScrapArray<BSFixedString>& a_events,
    BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clipData)
{
    bool                          result = false;
    BSScrapArray<ClipEntry547a50> entries(kEntryRoom);
    BSFixedString                 name;
    if (SendToGraph(a_events, a_count, name, entries)) {
        for (ClipEntry547a50* entry = entries.begin(); entry != entries.end(); ++entry) {
            ClipPair547a50 pair;
            if (g_clipData31e09f0->GetClipData(name, *entry, pair) && pair.anim && pair.clip) {
                AddClip(a_clipData, pair.clip, pair.anim, entry->speed, entry->weight, entry->unk18);
                result = true;
            }
        }
    }
    return result;
}
