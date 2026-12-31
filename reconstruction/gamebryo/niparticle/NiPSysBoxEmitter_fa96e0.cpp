// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfa96e0 NiPSysBoxEmitter::ComputeVolumeInitialPositionAndVelocity
// Adapted bodies: none
#include "NiPSysBoxEmitter_fa96e0.h"

void NiPSysBoxEmitter::ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity)
{
    a_position = NiPoint3(
        (RandomUnit() - 0.5f) * m_fEmitterWidth,
        (RandomUnit() - 0.5f) * m_fEmitterHeight,
        (RandomUnit() - 0.5f) * m_fEmitterDepth);
    a_position = a_emitterToSystem * a_position;
    a_velocity = a_emitterToSystem.rotate * a_velocity;
}
