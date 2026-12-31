// Source exposure: mixed (community headers; this project's unit for 0x262530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: QueueModelsImpl follows BGSHazard::QueueModelsImpl of the merged skyrim_shared/forms/BGSHazard_262530.cpp, which follows a CC0-1.0 sibling.
// 0x28d7f0 TESObjectWEAP_28d7f0::QueueModelsImpl
#include "TESObjectWEAP_28d7f0.h"

// Queues the second model of the weapon, if it has one, and the models of its impact data set.
void TESObjectWEAP_28d7f0::QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent)
{
    if ((flags & kHasScope) != 0 && unk1B8) {
        arQueued->AddRequest(unk1B8, BSModelDB::DBTraits::ArgsType(0));
    }

    if (impactDataSet) {
        impactDataSet->QueueModelsImpl(arQueued, aePriority, apParent);
    }
}
