// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included bssystem/QueuedPromoteQuestTask_3e0a50.h, bscore/BSSpinLockGuard_54a2a0.h, bscore/AutoMemContext.h and skyrim_shared/extradata/BSExtraData.h, community headers, CrashLogger PDB names, sibling game code and Fallout 4 symbol names among them, labelled there).
// Code origin: written from the pinned image listing; the steps under the lock are those of ExtraLargeRefOwnerCells::Function17e150 in the merged ExtraLargeRefOwnerCells_17e150.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ExtraPromotedRef::AddOwner_188e00 follows ExtraLargeRefOwnerCells::Function17e150 of the merged ExtraLargeRefOwnerCells_17e150.cpp
// ExtraPromotedRef, ExtraPromotedRef::AddOwner_188e00, promotedRefOwners: STANDIN GUESS(low); partial view of ExtraPromotedRef in the merged skyrim_shared/extradata/ExtraDataList_172fa0.h
// g_ownerCellLock219e580: GUESS(low); as in the merged skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h
// kContext, a_owner, guard: GUESS(low)
// TESForm, BSTArray, BSTArrayBase, kNoIndex, Add, Find: from bssystem/QueuedPromoteQuestTask_3e0a50.h, labelled there
// BSSpinLockGuard, BSSpinLock: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
// AutoMemContext, context: from bscore/AutoMemContext.h, labelled there
// BSExtraData: EXE_RTTI; from skyrim_shared/extradata/BSExtraData.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_54a2a0.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "BSExtraData.h"

extern BSSpinLock g_ownerCellLock219e580;

// The forms that made a reference persistent.
// RULE-EXCEPTION: R1, partial view: the header of ExtraPromotedRef has an array without the append and the search.
class ExtraPromotedRef : public BSExtraData
{
public:
    // The allocation context in force while the list is changed.
    static constexpr std::uint32_t kContext = 0x61;

    void AddOwner_188e00(TESForm* a_owner);  // compared: 0x188e00

    BSTArray<TESForm*> promotedRefOwners;  // 10
};
static_assert(offsetof(ExtraPromotedRef, promotedRefOwners) == 0x10, "promotedRefOwners offset");
static_assert(sizeof(ExtraPromotedRef) == 0x28, "ExtraPromotedRef size");
