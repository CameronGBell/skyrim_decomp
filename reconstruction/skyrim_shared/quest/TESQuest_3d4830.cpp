// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the Fallout 4 sibling's table clean-up; further sources through the included merged headers, which name them).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; the helpers in the header say what they follow
// 0x3d4830 TESQuest::ClearPartialAliasFill
// lock, it, aliasID, handle, ref: GUESS(low)
#include "TESQuest_3d4830.h"

// Takes the temporary references of the quest's aliases out of the world, then forgets all alias references and the start event.
void TESQuest::ClearPartialAliasFill()
{
    BSWriteLockGuard lock(aliasAccessLock);

    for (auto it = refAliasMap.begin(); it != refAliasMap.end();) {
        std::uint32_t   aliasID = 0;
        ObjectRefHandle handle;
        it.Get(aliasID, handle);
        ++it;

        BSPointerHandleSmartPointer<HandleManager> ref(handle);
        if (ref && IsTemporary(*ref)) {
            if (ref->parentCell) {
                ref->parentCell->Function2c01d0(handle);
            }
            ref->extraList.SetLinkedRef(nullptr, nullptr);
            ReleaseHandle(handle);
        }
    }

    KillTable(refAliasMap.table, IgnoreEntry<std::uint32_t, ObjectRefHandle>, true);
    KillTable(pAliasedLocMap.table, IgnoreEntry<std::uint32_t, BGSLocation*>, true);
    startEventData = nullptr;
}
