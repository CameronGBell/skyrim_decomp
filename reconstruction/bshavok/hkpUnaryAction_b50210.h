// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpUnaryAction, ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// AttachActionTo, DetachActionFrom, SetEntity, ReleaseEntity, unk00, world, unk18: GUESS(low); offsets and sizes are from the listing
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// Bases left out: hkpUnaryAction (hkpAction); ahkpWorld (hkpWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpUnaryAction;
class ahkpWorld
{
public:
    void AttachActionTo(hkpUnaryAction* a_action, const hkReferencedObject* a_entity);    // callee at 0xb5c060
    void DetachActionFrom(hkpUnaryAction* a_action, const hkReferencedObject* a_entity);  // callee at 0xb5c130
};
class hkpUnaryAction
{
public:
    void SetEntity(const hkReferencedObject* a_entity);

    // Lets go of the entity.
    void ReleaseEntity()
    {
        if (world) {
            world->DetachActionFrom(this, entity);
        }
        entity->RemoveReference();
        entity = nullptr;
    }
    std::uint8_t              unk00[0x10];  // 00
    ahkpWorld*                world;        // 10
    std::uint8_t              unk18[0x18];  // 18
    const hkReferencedObject* entity;       // 30
};
