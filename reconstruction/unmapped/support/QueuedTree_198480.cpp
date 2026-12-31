// Source exposure: mixed (pinned image listing, RTTI, community declarations, CrashLogger PDB, sibling symbols and sources through included headers and QueuedTree_198280).
// Code origin: adapted manager dispatch from the project unit bssystem/QueuedTree_198280.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x198480 QueuedTree_198480::FinishLoading
// CI hash: 0x198480 ?FinishLoading@QueuedTree_198480@@QEAAXXZ
// Adapted bodies: AddTreeToManager from bssystem/QueuedTree_198280.cpp.
#include "QueuedTree_198480.h"

// Register the loaded tree and finish processing while the reference is held.
void QueuedTree_198480::FinishLoading()
{
    const auto refHandle = handle;
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TreeRef_198480>> ref(refHandle);
    if (ref) {
        AddTreeToManager(node);
        FinishReference();
    }
}
