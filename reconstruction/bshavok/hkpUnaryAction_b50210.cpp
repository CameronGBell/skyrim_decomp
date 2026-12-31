// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb50210 hkpUnaryAction::SetEntity
// CI hash: 0xb50210 ?SetEntity@hkpUnaryAction@@QEAAXPEBVhkReferencedObject@@@Z
// Adapted bodies: none
#include "hkpUnaryAction_b50210.h"

// Changes the entity, and tells the world about both.
void hkpUnaryAction::SetEntity(const hkReferencedObject* a_entity)
{
    if (entity) {
        ReleaseEntity();
    }
    entity = a_entity;
    entity->AddReference();
    if (world) {
        world->AttachActionTo(this, entity);
    }
}
