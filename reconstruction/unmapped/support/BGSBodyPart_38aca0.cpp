// Source exposure: mixed (community headers; this project's units for 0x262530 and 0x28d7f0; sibling sources through those units; the pinned image listing).
// Code origin: QueueModels is adapted from TESObjectWEAP_28d7f0::QueueModelsImpl of the merged TESObjectWEAP_28d7f0.cpp; the classes are written from the community headers and the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there; reached through BGSHazard_262530.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: QueueModels follows TESObjectWEAP_28d7f0::QueueModelsImpl of the merged TESObjectWEAP_28d7f0.cpp, which follows a CC0-1.0 sibling.
// 0x38aca0 BGSBodyPart_38aca0::QueueModels
// CI hash: 0x38aca0 ?QueueModels@BGSBodyPart_38aca0@@QEAAXAEAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@IPEAVQueuedFile@@@Z
#include "BGSBodyPart_38aca0.h"

// Queues the model of the special debris, if it has a name, and the models of the debris, explosions and impact data sets.
void BGSBodyPart_38aca0::QueueModels(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent)
{
    if (QLength(explosionSpecialDebris.model)) {
        arQueued->AddRequest(&explosionSpecialDebris, BSModelDB::DBTraits::ArgsType(1));
    }

    if (data.explosionGenericDebris) {
        data.explosionGenericDebris->QueueModelsImpl(arQueued, aePriority, apParent);
    }
    if (data.explosion) {
        data.explosion->QueueModelsImpl(arQueued, aePriority, apParent);
    }

    if (data.dismemberGenericDebris) {
        data.dismemberGenericDebris->QueueModelsImpl(arQueued, aePriority, apParent);
    }
    if (data.dismemberExplosion) {
        data.dismemberExplosion->QueueModelsImpl(arQueued, aePriority, apParent);
    }

    if (data.dismemberImpactDataSet) {
        data.dismemberImpactDataSet->QueueModelsImpl(arQueued, aePriority, apParent);
    }
    if (data.explosionImpactDataSet) {
        data.explosionImpactDataSet->QueueModelsImpl(arQueued, aePriority, apParent);
    }
}
