// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through bscore/BSSimpleList.h and bscore/MemoryManager.h, community declarations, symbol-file names and sibling sources, labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// 0x168780 ExtraDataList::SetActivateParent
// CI hash: 0x168780 ?SetActivateParent@ExtraDataList@@QEAAXPEAUExtraDataReference@@M@Z
// Adapted bodies: none.
#include "ExtraDataList_168780.h"

// Add or update an activation parent and its delay under the list's write lock.
void ExtraDataList::SetActivateParent(ExtraDataReference* reference, float delay)
{
    ExtraDataScope scope(97);
    ExtraDataGuard guard(&lock);
    if (reference) {
        ExtraDataParents* parents = Lookup(0x52);
        ExtraDataParent* parent = nullptr;
        if (!parents) {
            parents = new ExtraDataParents;
            Add(parents);
        } else {
            parent = parents->Find(reference);
        }

        if (!parent) {
            parent = new ExtraDataParent;
            parents->head.AddHead(parent);
            parent->handle.value = reference->Handle();
        }
        parent->delay = delay;
    }
}
