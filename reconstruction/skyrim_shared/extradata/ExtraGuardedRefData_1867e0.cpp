// Source exposure: mixed (community declarations; names from the 2013 linker map; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1867e0 ExtraGuardedRefData::Function1867e0
// CI hash: 0x1867e0 ?Function1867e0@ExtraGuardedRefData@@QEAAXPEBVTESForm@@@Z
// Adapted bodies: none
#include "ExtraGuardedRefData_1867e0.h"

// Returns the index of the first entry the predicate accepts, or kNoIndex.
// inline: the function at 0x1867e0 contains this body.
inline std::uint32_t ExtraGuardedRefData::FindGuard(const GuardPredicate& a_predicate)
{
    std::uint32_t       index = kNoIndex;
    const std::uint32_t size = guards.size.count;
    for (std::uint32_t i = 0; i < size && index == kNoIndex; ++i) {
        if (a_predicate(guards[i])) {
            index = i;
        }
    }
    return index;
}

// Drops the entry of the guard, if there is one.
void ExtraGuardedRefData::Function1867e0(const TESForm* a_guard)
{
    AutoMemContext context(0x61);
    if (a_guard) {
        const std::uint32_t formID = a_guard->formID;
        const std::uint32_t index = FindGuard({ FindGuardByFormIDFunc, formID });
        if (index != kNoIndex) {
            guards.RemoveAt(index);
        }
    }
}
