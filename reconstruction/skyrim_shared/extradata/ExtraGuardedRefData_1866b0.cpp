// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing; the Fallout 4 sibling through the merged header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1866b0 ExtraGuardedRefData::Function1866b0
// CI hash: 0x1866b0 ?Function1866b0@ExtraGuardedRefData@@QEAAXPEBVTESForm@@I_N@Z
// Adapted bodies: none
#include "ExtraGuardedRefData_1866b0.h"

// Returns the index of the first entry the predicate accepts, or kNoIndex.
// inline: the function at 0x1866b0 contains this body.
inline std::uint32_t ExtraGuardedRefData::FindGuard(GuardArray& a_guards, const GuardPredicate& a_predicate)
{
    std::uint32_t       index = kNoIndex;
    const std::uint32_t size = a_guards.iSize;
    for (std::uint32_t i = 0; i < size && index == kNoIndex; ++i) {
        if (a_predicate(GetGuard(a_guards, i))) {
            index = i;
        }
    }
    return index;
}

// Sets the entry of the guard, after adding one when the guard is new.
// inline: the function at 0x1866b0 contains this body.
inline void ExtraGuardedRefData::SetGuard(GuardArray& a_guards, std::uint32_t a_formID, std::uint32_t a_value, bool a_flag)
{
    std::uint32_t index = FindGuard(a_guards, { FindGuardByFormIDFunc, a_formID });
    if (index == kNoIndex) {
        // The result is not checked for a failed growth.
        index = a_guards.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_guards), a_guards.QAllocSize(), sizeof(GuardInfo));
    }

    GuardInfo& info = GetGuard(a_guards, index);
    info.guard = a_formID;
    info.unk4 = a_value;
    info.unk8 = a_flag;
}

// Sets the entry of the given guard form, with its value and flag, in this extra data's list.
void ExtraGuardedRefData::Function1866b0(const TESForm* a_guard, std::uint32_t a_value, bool a_flag)
{
    AutoMemContext context(0x61);
    SetGuard(guards, a_guard->formID, a_value, a_flag);
}
