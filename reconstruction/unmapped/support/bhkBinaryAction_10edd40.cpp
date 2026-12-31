// Source exposure: mixed (the pinned image listing; community and sibling names through the included headers; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10edd40 bhkBinaryAction_10edd40::RemoveFromCurrentWorld
// CI hash: 0x10edd40 ?RemoveFromCurrentWorld@bhkBinaryAction_10edd40@@UEAA_NXZ
// Adapted bodies: none.
#include "bhkBinaryAction_10edd40.h"

// Takes the action out of its world. An action that was tied to the fixed body of the world lets go of that body.
bool bhkBinaryAction_10edd40::RemoveFromCurrentWorld()
{
    constexpr std::uint32_t kPhysicsContext = 0x31;

    AutoMemContext              context(kPhysicsContext);
    bool                        removed = false;
    WorldHolder_10932b0* const  holder = GetWorldHolder_Slot27();
    PhysicsWorld_10932b0* const world = holder ? holder->GetWorld() : nullptr;
    if (world) {
        removed = Func42_140DEB640();
        CountedObjectaa26b0* const body = action ? action->bodyB : nullptr;
        if (body == GetFixedBody104b6d0(world) && action) {
            action->SetBodyB(nullptr);
        }
    }
    return removed;
}
