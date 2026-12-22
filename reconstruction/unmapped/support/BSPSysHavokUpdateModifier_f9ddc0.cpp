// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf9ddc0 BSPSysHavokUpdateModifier::Func38_140D077E0
// Adapted bodies: none.
#include "BSPSysHavokUpdateModifier_f9ddc0.h"

// Reset the particle body transform and forward its velocity and scaled rotation axis.
void BSPSysHavokUpdateModifier::Func38_140D077E0(
    BSPSysHavokSystem* system, unsigned short index, const BSPSysHavokVector* positions)
{
    prepare(system, index, positions);
    auto* body = system->data->bodies[index];
    const auto* particles = system->particles;
    body->transform.position = positions[index];
    body->transform.basis = BSPSysHavokDefaultBasis;
    const auto& source = particles[index].velocity;
    BSPSysHavokVector velocity{source.x, source.y, source.z};
    if (next) {
        (*next)->apply(next, system, index, positions);
    }

    BSPSysHavokVector rotation;
    if (system->axes && system->speeds) {
        const float speed = system->speeds[index];
        const auto& axis = system->axes[index];
        const BSPSysHavokVector scaled{speed * axis.x, speed * axis.y, speed * axis.z};
        rotation = scaled;
    } else {
        rotation = BSPSysHavokZero;
    }
    if (sink) {
        (*sink)->update(sink, body, &velocity, &rotation);
    }
}
