// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the Fallout 4 sibling's removal of a table entry while walking; further sources through the included headers, which name them).
// Code origin: drafted from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; the helpers in the headers say what they follow
// 0x3d44b0 TESQuest::ClearAliases
// referenceLock, lock, it, handle, aliasID, refAlias: GUESS(low)
#include "TESQuest_3d44b0.h"

// Empties the aliases of the quest: what they gave their references is taken back, the references that were kept loaded are
// let go, and the start event is deleted.
void TESQuest::ClearAliases()
{
    ReferenceListLock2057e0 referenceLock;
    BSWriteLockGuard        lock(aliasAccessLock);

    ReserveAliasedForms(false);

    if (promoteTask.ptr) {
        g_ioManager331f570->CancelTask(promoteTask.ptr, nullptr);
        promoteTask.Reset();
    }

    for (auto it = refAliasMap.begin(); it != refAliasMap.end();) {
        ObjectRefHandle handle;
        std::uint32_t   aliasID = 0;
        it.Get(aliasID, handle);
        it = RemoveAtImpl(refAliasMap, it);

        if (!(handle == ObjectRefHandle())) {
            if (const BGSRefAlias* const refAlias = AsRefAlias(GetAlias(aliasID))) {
                refAlias->RemoveFromRef(handle);
            }
        }
    }

    if (promotedRefs.QSize()) {
        g_persistence219e5b8->DemoteAll(promotedRefs, this);
        promotedRefs.ReleaseStorage();
    }

    KillTable(pAliasedLocMap.table, IgnoreEntry<std::uint32_t, BGSLocation*>, true);
    delete startEventData;
    startEventData = nullptr;
    RemoveChange(kQuestRuntimeData);
}
