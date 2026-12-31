// Source exposure: mixed (community declarations; the pinned image listing; through DisguiseEffect_5c6070.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c62e0 ActorCallback5c62e0::Visit
// CI hash: 0x5c62e0 ?Visit@ActorCallback5c62e0@@QEAA_NAEBV?$BSPointerHandle@VActor5c62e0@@@@@Z
// Adapted bodies: none
#include "ActorCallback5c62e0_5c62e0.h"

// Calls the actor's function with the player and the key when the handle names a living actor; always goes on.
bool ActorCallback5c62e0::Visit(const ActorHandle5c62e0& a_handle)
{
    constexpr std::int32_t kKind = 3;

    const ActorPointer5c62e0 actor(a_handle);
    if (actor && !actor->IsDead(false)) {
        actor->Function6a2350(g_player3230778, key, kKind);
    }
    return true;
}
