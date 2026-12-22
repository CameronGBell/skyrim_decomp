// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1fef30 BGSDecalManager::ApplyDecal
// Adapted bodies: none.
#include "BGSDecalManager_1fef30.h"

#include <cmath>

// Submit a decal to its resolved target when the distance and override checks allow it.
void BGSDecalManager::ApplyDecal(BGSDecalManagerRequest& request, bool force, void* context)
{
    BGSDecalManagerScope scope;
    active = true;
    if (!BGSDecalManagerEnabled || !request.target) {
        return;
    }

    const auto& origin = BGSDecalManagerObserver->position;
    float z = request.position.z - origin.z;
    float y = request.position.y - origin.y;
    float x = request.position.x - origin.x;
    if (std::sqrt(y * y + x * x + z * z) > BGSDecalManagerRange && !request.ignoreDistance && !force) {
        return;
    }

    if (auto target = request.target->dispatch->resolve(request.target)) {
        BGSDecalManagerBatch batch(request, first, second, third);
        batch.fourth = fourth;
        batch.index = 0;
        batch.context = context;
        batch.force = BGSDecalManagerAlways | force;
        BGSDecalManagerSubmit(target, batch);
    }
}
