// Source exposure: mixed (pinned image listing; names from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0x222540 ClonePools::GetPooledClone
// CI hash: 0x222540 ?GetPooledClone@ClonePools@@QEAAPEAVNiAVObject@@PEBV2@@Z
#include "ClonePools_222540.h"

// Hands out the last ready clone of a model and notes it as handed out; null when there is none.
NiAVObject* ClonePools::GetPooledClone(const NiAVObject* a_model)
{
    BSAutoLock<BSNonReentrantSpinLock> guard(lock);
    ModelClones_222540* found = nullptr;
    for (const BSSimpleList<ModelClones_222540*>* node = &pools; node && !found; node = node->m_pkNext) {
        if (node->IsEmpty()) {
            return nullptr;
        }
        ModelClones_222540* const entry = node->m_item;
        if (entry && entry->model == a_model) {
            found = entry;
        }
    }
    NiAVObject* result = nullptr;
    if (found && found->freeClones.size) {
        result = found->freeClones.Back();
        found->usedClones.Add(result);
        found->freeClones.PopBack();
    }
    return result;
}
