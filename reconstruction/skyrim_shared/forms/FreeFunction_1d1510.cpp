// Source exposure: mixed (the pinned image listing; community declarations; run-time type information, CrashLogger PDB names, sibling sources and a sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d1510 QueueModelTextureSets1d1510
// CI hash: 0x1d1510 ?QueueModelTextureSets1d1510@@YAXPEAVTESModel@@PEAVQueuedFile@@@Z
// swap, priority, count, i, textureSet: GUESS(low); the other names are labelled in the header
// Adapted bodies: none
#include "FreeFunction_1d1510.h"

// Queues the textures of every texture set the model swaps in, as children of the task and at its priority. The
// alternate-text count is re-read after each queued texture set.
void QueueModelTextureSets1d1510(TESModel* a_model, QueuedFile* a_task)
{
    if (a_model) {
        const TESModelTextureSwap* swap = a_model->GetAsModelTextureSwap();
        if (swap) {
            const std::uint32_t priority = GetPriority(a_task->taskData);
            std::uint32_t       count = swap->numAlternateTextures;
            for (std::uint32_t i = 0; i < count; ++i) {
                const BGSTextureSet* textureSet = static_cast<const AlternateTexture*>(swap->alternateTextures)[i].textureSet;
                if (textureSet) {
                    textureSet->QueueTextureSet(priority, a_task, false);
                    count = swap->numAlternateTextures;  // guess: read again because queueing may change the model
                }
            }
        }
    }
}
