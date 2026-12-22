// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d3050 Actor::PutActorOnMountQuick
// Adapted bodies: none
#include "Actor_6d3050.h"

// Resolves this actor's current mount via its mount interaction and places the actor on it quickly.
bool Actor::PutActorOnMountQuick()
{
    NiPointer_6d3050 mount;
    if (IsOnMount()) {
        InteractionPtr_6d3050 interaction;
        if (GetMountInteraction(interaction)) {
            interaction.ptr->GetMount(mount);
        }
    }
    return mount.ptr ? PutOnMount(mount.ptr, true) : false;
}
