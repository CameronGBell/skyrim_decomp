// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through bscore/BSHandleRefObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// i, targetCount, memberCount, actor: GUESS(low)
// 0x818310 CombatGroup_818310::~CombatGroup_818310

#include "FreeFunction_818310.h"

// Unregisters all tracked targets and members, shuts down the controller, and releases owned arrays and references.
CombatGroup_818310::~CombatGroup_818310()
{
    const std::uint32_t targetCount = targets.size;
    for (std::uint32_t i = 0; i < targetCount; ++i) {
        ActorPtr_818310 actor = ResolveHandle_818310(targets.Items()[i].handle);
        if (actor.ptr) {
            g_combatManager_818310->RemoveTarget(this, actor.ptr);
        }
    }
    const std::uint32_t memberCount = members.size;
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        ActorPtr_818310 actor = ResolveHandle_818310(members.Items()[i].handle);
        if (actor.ptr) {
            g_combatManager_818310->RemoveMember(this, actor.ptr);
        }
    }
    controller.ptr->Shutdown();
}
