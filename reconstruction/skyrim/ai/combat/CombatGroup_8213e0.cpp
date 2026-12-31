// Source exposure: mixed (community declarations; CrashLogger PDB names and layout, through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8213e0 CombatGroup_8213e0::FindMember
// CI hash: 0x8213e0 ?FindMember@CombatGroup_8213e0@@QEAAPEAUCombatMember@@PEAVActor@@@Z
// Adapted bodies: none
#include "CombatGroup_8213e0.h"

// Returns the group's entry for the actor, or null when the actor is not a member.
CombatMember* CombatGroup_8213e0::FindMember(Actor* a_actor)
{
    ActorHandle        created;
    const ActorHandle& handle = *GetActorHandle687400(a_actor, &created);
    CombatMember*      found = nullptr;
    for (std::uint32_t i = 0; i < members.size; ++i) {
        if (members.data[i].memberHandle.handle == handle.handle) {
            found = &members.data[i];
            break;
        }
    }
    return found;
}
