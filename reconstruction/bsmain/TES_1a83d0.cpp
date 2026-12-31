// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; merged units of this project; the task's FNV sibling pointer list was read, which names no method of this function, and nothing was taken from it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a83d0 TES::PreloadEssentialAddonNodes
// Adapted bodies: none
#include "TES_1a83d0.h"

// Creates the face gen addon queue once and requests the model of every essential addon node into it.
void TES::PreloadEssentialAddonNodes()
{
    if (queuedFaceGenAddonHandle) {
        return;
    }

    AutoMemContext context(0x5F);
    queuedFaceGenAddonHandle = new QueuedFile(5, nullptr);

    const std::uint32_t requestContext = g_tls_0x5d4;
    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> collection(queuedFaceGenAddonHandle.get(), 4);

    const std::uint16_t count = TESDataHandler::singleton->entryCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        BGSAddonNode* node = TESDataHandler::singleton->GetAddonNode(i);
        if (node && (node->data.flags & kEssential)) {
            RequestModel1eb580(node, queuedFaceGenAddonHandle.get(), requestContext);
            if (node->data.flags & kLoadDirect) {
                node->Function25bc00(nullptr);
            } else {
                BSModelDB::DBTraits::ArgsType args;
                args.LODmult = 0;
                args.texLoadLevel = 3;
                args.unk8 = true;
                args.unk9 = false;
                args.unkA = true;
                args.postProcess = true;
                collection.GetHandles()->QueueModel1d1790(node, &args);
            }
        }
    }
}
