// Near miss: 84.46% | register-schedule
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the shared bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x310060 TESWorldSpace::RemovePersistentReference
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/310060/TESWorldSpace_310060.h"

// Takes a persistent reference out of the worldspace's lists: a mobile one out of the mobile list, a fixed one out of
// the list of its grid cell, which is freed once it is empty. Deleted references are left alone.
void TESWorldSpace::RemovePersistentReference(TESObjectREFR* a_ref)
{
    AutoMemContext memContext(kPersistentRefMemoryContext);
    if (a_ref && !a_ref->IsTemporary()) {
        BSSpinLockGuard guard(g_persistentRefLock31df4d8);
        if (!TESObjectREFR::Function30fe40(a_ref)) {
            mobilePersistentRefs.Remove(a_ref);
        } else {
            std::uint32_t key = GridKey30e860(a_ref->data.location);
            PersistentRefMap::Entry* entry = FindFixedPersistentRefs(key);
            if (entry) {
                ReferenceArray* references = entry->value;
                if (references) {
                    std::uint32_t index = references->FindIndex(a_ref);
                    if (index != 0xFFFFFFFF) {
                        references->RemoveRange(index, 1);
                    }
                    if (references->size == 0) {
                        delete references;
                        fixedPersistentRefMap.RemoveElement(key);
                    }
                }
            }
        }
    }
}
