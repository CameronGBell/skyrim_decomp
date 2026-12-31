// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; Fallout: New Vegas symbol file names through TESObjectREFR_180a90.h; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing; the helpers named under Adapted bodies are from merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x863f50 CombatThreat::UpdateCachedLinearVelocity
// Adapted bodies: GetReal and ToNiPoint3, from the merged bshavok/bhkCharacterController_1066c60.h; IsKindOf, from the merged gamebryo/nimain/NiAVObject_276de0.h
#include "CombatThreat_863f50.h"

// A flame moves with the one who casts it, any other projectile tells its own velocity, and everything else has that of its rigid body.
void CombatThreat::UpdateCachedLinearVelocity(TESObjectREFR* a_threatRef)
{
    if (g_currentAITime324430c - cachedLinearVelocityTime > g_velocityInterval20a3778) {
        cachedLinearVelocity = g_zeroPoint331c458;
        if (Projectile* const projectile = a_threatRef->AsProjectile()) {
            if (projectile->IsFlameProjectile()) {
                const ObjectRefHandle    shooterHandle = projectile->shooter;
                const ObjectRefHandlePtr shooter(shooterHandle);
                if (shooter) {
                    shooter->GetLinearVelocity(cachedLinearVelocity);
                }
            } else {
                projectile->GetLinearVelocity(cachedLinearVelocity);
            }
        } else if (NiAVObject* const object = a_threatRef->Get3D2()) {
            if (object3D != object) {
                object3D = object;
                const bhkCollisionObject* const collision = object->GetCollisionObject();
                if (collision && collision->body) {
                    rigidBody = CastToRigidBody(collision->body);
                }
            }
            if (rigidBody) {
                ToNiPoint3(rigidBody->GetLinearVelocity(), cachedLinearVelocity);
            }
        } else {
            object3D = nullptr;
            rigidBody = nullptr;
        }
    }
}
