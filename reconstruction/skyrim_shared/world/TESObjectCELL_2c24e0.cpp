// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the shared bscore/BSSimpleList.h; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c24e0 TESObjectCELL::UpdateActivatingRefs
#include "TESObjectCELL_2c24e0.h"

// Lets every reference that activates children check on them, and drops the ones that are done.
// Nothing changes while the game is paused.
void TESObjectCELL::UpdateActivatingRefs()
{
    LOADED_CELL_DATA* data = loadedData;
    if (data && !g_ui219e5c0->GameIsPaused()) {
        BSSimpleList<ObjectRefHandle>* previous = nullptr;
        BSSimpleList<ObjectRefHandle>* node = &data->activatingRefs;
        while (node && !node->IsEmpty()) {
            ObjectRefHandlePtr reference(node->m_item);
            if (reference && !reference->UpdateChildActivates()) {
                if (previous) {
                    if (node->m_item) {
                        previous->Remove(node->m_item);
                    }
                    node = previous->m_pkNext;
                } else {
                    node->RemoveHead();
                }
            } else {
                previous = node;
                node = node->m_pkNext;
            }
        }
    }
}
