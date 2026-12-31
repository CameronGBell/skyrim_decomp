// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the 2013 symbol map; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x754110 PlayerCharacter::DestroyMouseSprings
// CI hash: 0x754110 ?DestroyMouseSprings@PlayerCharacter@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_f_f4.cpp:157
// Adapted bodies: DestroyMouseSprings, from the sibling line above
#include "PlayerCharacter_754110.h"

// Lets go of the grabbed object: removes the springs that hold it and tells the listeners.
void PlayerCharacter::DestroyMouseSprings()
{
    AutoMemContext context(kGrabSpringContext);

    for (std::uint32_t i = 0; i < grabSpring.QSize(); ++i) {
        if (grabSpring[i]) {
            grabSpring[i]->RemoveFromCurrentWorld();
            hkpRigidBody* const body = grabSpring[i]->GetRigidBody();
            if (body) {
                WorldLock lock(body->world, WorldLockMode::kWrite);
                body->activate();
            }
            grabSpring[i] = nullptr;
        }
    }
    grabSpring.Clear(true);
    constexpr std::int32_t kGrabSlot = 4;  // guess: the slot of what is held
    RemoveTracked(kGrabSlot, nullptr);
    grabType = GrabbingType::kNone;
    grabObjectWeight = 0.0f;

    const RefPtr17ebe0 grabbed(grabbedObject);
    if (grabbed && grabbed->AsReference2()) {
        GetScriptEventSourceHolder()->SendGrabReleaseEvent(grabbed, false);
    }
    grabbedObject.handle = g_invalidHandle219e55c;
    playerFlags.shouldUpdateCrosshair = true;
    UpdateCachedValueData_1405ED420();
    UpdateMovementSpeed();
}
