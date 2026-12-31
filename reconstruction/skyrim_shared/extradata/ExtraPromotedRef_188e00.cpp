// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included bssystem/QueuedPromoteQuestTask_3e0a50.h, bscore/BSSpinLockGuard_54a2a0.h, bscore/AutoMemContext.h and skyrim_shared/extradata/BSExtraData.h, community headers, CrashLogger PDB names, sibling game code and Fallout 4 symbol names among them, labelled there).
// Code origin: written from the pinned image listing; the steps under the lock are those of ExtraLargeRefOwnerCells::Function17e150 in the merged ExtraLargeRefOwnerCells_17e150.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ExtraPromotedRef::AddOwner_188e00 follows ExtraLargeRefOwnerCells::Function17e150 of the merged ExtraLargeRefOwnerCells_17e150.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x188e00 ExtraPromotedRef::AddOwner_188e00
// CI hash: 0x188e00 ?AddOwner_188e00@ExtraPromotedRef@@QEAAXPEAVTESForm@@@Z
#include "ExtraPromotedRef_188e00.h"

// Adds a form to the owners under the lock, when it is not in the list yet.
void ExtraPromotedRef::AddOwner_188e00(TESForm* a_owner)
{
    const AutoMemContext context(kContext);
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    if (promotedRefOwners.Find(a_owner) == BSTArrayBase::kNoIndex) {
        promotedRefOwners.Add(a_owner);
    }
}
