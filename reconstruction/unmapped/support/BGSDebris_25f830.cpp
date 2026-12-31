// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f830 BGSDebris::QueueModelsImpl
// CI hash: 0x25f830 ?QueueModelsImpl@BGSDebris@@UEAAXAEAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@IPEAVQueuedFile@@@Z
// Adapted bodies: none
#include "BGSDebris_25f830.h"

static constexpr std::uint32_t kLODMult = 1;

// Queues the model of every piece of debris.
void BGSDebris::QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t, QueuedFile*)
{
    for (const DebrisNode25f830* node = &data; node; node = node->next) {
        const BGSDebrisData* const piece = node->item;
        if (piece) {
            const BSModelDB::DBTraits::ArgsType args(kLODMult);
            AddModelfc98c0(arQueued.operator->().get(), piece->fileName, args);
        }
    }
}
