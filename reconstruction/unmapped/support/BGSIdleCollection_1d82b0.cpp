// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d82b0 BGSIdleCollection::CollectUsableIdles
// CI hash: 0x1d82b0 ?CollectUsableIdles@BGSIdleCollection@@QEAAHPEAVTESObjectREFR@@0PEAV?$BSTArray@PEAVTESIdleForm@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none; the shape is close to the merged reconstruction/unmapped/support/IdleList_1d81c0.cpp.

#include "BGSIdleCollection_1d82b0.h"

// Counts the idles that the actor can use now, and adds them to a_out when there is one.
std::int32_t BGSIdleCollection::CollectUsableIdles(TESObjectREFR* a_actor, TESObjectREFR* a_target,
    BSTArray<TESIdleForm*, BSScrapArrayAllocator>* a_out)
{
    std::int32_t count = 0;
    if (a_actor) {
        for (std::int32_t i = 0; i < idleCount; ++i) {
            TESIdleForm* const idle = idles[i];
            if (idle && IdleActor_1d81c0::CanUse(a_actor, idle) && idle->CheckConditions_140358300(a_actor, a_target, true)) {
                if (a_out) {
                    a_out->Add(idle);
                }
                ++count;
            }
        }
    }
    return count;
}
