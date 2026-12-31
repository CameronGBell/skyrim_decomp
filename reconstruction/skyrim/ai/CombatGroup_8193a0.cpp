// Source exposure: mixed (the pinned image listing; community headers; names taken from merged units of this project; through CombatManager.h, CrashLogger PDB names and layouts and names and code of the sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8193a0 CombatGroup::HasMember
// Adapted bodies: none
#include "CombatGroup_8193a0.h"

// True when the actor is one of the allies of the group.
bool CombatGroup::HasMember(const ActorHandle& a_member)
{
    const BSReadLockGuard guard(lock);
    return FindMember(a_member) != nullptr;
}
