// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h, skyrim_shared/world/TESWorldSpace_30e510.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a6490 Actor::Function6a6490
// CI hash: 0x6a6490 ?Function6a6490@Actor@@QEAAXPEAX0PEAVTESForm@@M0@Z
// Adapted bodies: none known.
// AutoMemContext, GetWorldSpace: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#include "Actor_6a6490.h"

// Passes the call on to the actor's mount with the named cell or world space, or with the actor's own when none is named.
void Actor::Function6a6490(void* a_arg1, void* a_arg2, TESForm* a_location, float a_arg4, void* a_arg5)
{
    // 0x4E: the memory context the function sets; what it stands for is not known
    AutoMemContext context(0x4E);

    TESObjectCELL* cell = nullptr;
    TESWorldSpace* worldSpace = nullptr;
    if (!a_location) {
        cell = parentCell;
        worldSpace = GetWorldSpace();
    } else if (a_location->formType == kCell) {
        cell = static_cast<TESObjectCELL*>(a_location);
    } else if (a_location->formType == kWorldSpace) {
        worldSpace = static_cast<TESWorldSpace*>(a_location);
    }

    NiPointer<Actor> mount;
    GetMount(mount);
    // NOTE: original uses the mount without testing the answer of GetMount.
    mount->Function6a6330(a_arg1, a_arg2, cell, worldSpace, a_arg4, a_arg5);
}
