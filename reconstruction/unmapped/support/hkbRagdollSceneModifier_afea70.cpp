// Source exposure: mixed (the pinned image listing, CrashLogger PDB name and community declarations through hkbCharacter_ad7500.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xafea70 hkbRagdollSceneModifier::Modify
// CI hash: 0xafea70 ?Modify@hkbRagdollSceneModifier@@UEAAXAEBURagdollScene@@M@Z
// Adapted bodies: Next follows bshavok/SceneCharacter_afee20.h (CC0-1.0).
#include "hkbRagdollSceneModifier_afea70.h"

// Update each ragdoll before and after advancing the scene.
void hkbRagdollSceneModifier::Modify(const RagdollScene& scene, float timestep)
{
    if (!world) {
        return;
    }
    for (auto it = scene.Next(0); static_cast<int>(it) <= scene.mask; it = scene.Next(static_cast<int>(it) + 1)) {
        auto actor = scene.entries[static_cast<int>(it)].key;
        auto pose = scene.entries[static_cast<int>(it)].value;
        if (actor->ragdollDriver._ptr) {
            static_cast<RagdollDriver*>(actor->ragdollDriver._ptr)->Prepare(timestep, pose->skeleton, pose->poses);
        }
    }
    if (!scene.skipStep && timestep > 0.0f) {
        if (!stepper) {
            world->Step(timestep);
        } else {
            stepper->Step(world, timestep);
        }
    }
    for (auto it = scene.Next(0); static_cast<int>(it) <= scene.mask; it = scene.Next(static_cast<int>(it) + 1)) {
        auto actor = scene.entries[static_cast<int>(it)].key;
        auto pose = scene.entries[static_cast<int>(it)].value;
        if (actor->ragdollDriver._ptr) {
            static_cast<RagdollDriver*>(actor->ragdollDriver._ptr)->Finish(pose->skeleton, pose->poses);
        }
    }
}
