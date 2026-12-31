// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through the included headers).
// Code origin: adapted from bshavok/bhkUnaryActionClone_1090d30.cpp (MIT) for two entities using the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10edb40 bhkBinaryAction::CopyEntities
// Adapted bodies: CopyEntities after bhkUnaryActionClone_1090d30::Slot33 in bshavok/bhkUnaryActionClone_1090d30.cpp (MIT).
#include "bhkBinaryAction_10edb40.h"

// Rebind the action to cloned bodies, creating the second clone if necessary.
void bhkBinaryAction::CopyEntities(bhkSerializable* a_clone, NiCloningProcess& a_cloning)
{
    auto* info = GetSettings();
    auto* first = info->entityA ? info->entityA->userData : nullptr;
    auto* second = info->entityB ? info->entityB->userData : nullptr;
    info->entityA = nullptr;
    info->entityB = nullptr;

    void* clonedOwner;
    if (a_cloning.FindClone(first, clonedOwner)) {
        auto* owner = static_cast<bhkRefObject*>(clonedOwner);
        info->entityA = static_cast<hkpEntity*>(owner->referencedObject);
    }
    if (second) {
        bhkRefObject* owner;
        if (a_cloning.FindClone(second, clonedOwner)) {
            owner = static_cast<bhkRefObject*>(clonedOwner);
        } else {
            owner = static_cast<bhkRefObject*>(second->CreateClone(a_cloning));
        }
        info->entityB = static_cast<hkpEntity*>(owner->referencedObject);
    }
    CopyMembers(a_clone, a_cloning);
}
