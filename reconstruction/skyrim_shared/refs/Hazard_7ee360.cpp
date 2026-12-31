// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ee360 Hazard::SaveGame
// CI hash: 0x7ee360 ?SaveGame@Hazard@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "Hazard_7ee360.h"

// Writes the reference, then the hazard's timers and sizes, its form and the form of its owner.
void Hazard::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    HazardReference7ee360::SaveGame(a_buffer);
    a_buffer->SaveValue(age);
    a_buffer->SaveValue(lifetime);
    a_buffer->SaveValue(targetTimer);
    a_buffer->SaveValue(radius);
    a_buffer->SaveValue(magnitude);
    a_buffer->SaveValue(flags);
    a_buffer->SaveForm(hazard, 0);
    // The lookup works on a copy of the owner's handle.
    const ActorHandle        ownerHandle(ownerActor);
    const ActorPointer18ff80 owner(ownerHandle);
    a_buffer->SaveForm(owner.get(), 0);
}
