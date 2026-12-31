// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_bdc8b0.h, unmapped/support/BlockQueuebe4290.h and bscore/AutoScrapBuffer_117f070.h, community headers, CrashLogger PDB names and sibling symbol names among them, labelled there).
// Code origin: written from the pinned image listing; the local array of children and its blocks come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe0960 hkbNodeWalker::Next
// CI hash: 0xbe0960 ?Next@hkbNodeWalker@@QEAAPEAVhkbNode@@XZ
#include "hkbNodeWalker_be0960.h"

// Gives the next node and queues those of its children that were not met before; null when no node is left.
hkbNode* hkbNodeWalker::Next()
{
    hkbNode* result = nullptr;
    if (waiting) {
        result = PopWaiting();
        hkbNode_bdc8b0* const  current = static_cast<hkbNode_bdc8b0*>(result);
        LocalChildArray_bdc8b0 children(current->GetChildLimit(flags));
        ChildrenInfo_bdc8b0    info(children);
        current->GetChildren(flags, info);
        for (std::int32_t i = 0; i < info.children->count; ++i) {
            Meet((*info.children)[i].node);
        }
    }
    return result;
}
