// Source exposure: mixed (the sources named in the header).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a8ab0 TES::PreloadBodyPartData
#include "TES_1a8ab0.h"

// Loads the models of all body part data and of the unarmed weapon ahead of time, once.
void TES::PreloadBodyPartData()
{
    constexpr std::uint32_t kPreloadMemoryContext = 0x5F;
    constexpr std::uint32_t kPreloadPriority = 5;

    if (queuedFormDataHandle) {
        return;
    }

    AutoMemContext context(kPreloadMemoryContext);
    queuedFormDataHandle = new QueuedFile(kPreloadPriority, nullptr);

    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> models(kPreloadPriority, queuedFormDataHandle.get());

    BSTArray<BGSBodyPartData*>& bodyPartData = g_dataHandler219ded8->bodyPartData;
    for (BSTArray<BGSBodyPartData*>::iterator it = bodyPartData.begin(); it != bodyPartData.end(); ++it) {
        BGSBodyPartData* partData = *it;
        if (partData) {
            partData->QueueModelsImpl(models, kPreloadPriority, queuedFormDataHandle.get());
        }
    }

    if (g_unarmedWeapon31df2c0) {
        g_unarmedWeapon31df2c0->QueueModelsImpl(models, kPreloadPriority, queuedFormDataHandle.get());
    }
}
