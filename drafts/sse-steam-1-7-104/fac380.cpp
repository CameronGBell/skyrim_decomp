// Near miss: 66.08% | other
// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfac380 NiPSysDragFieldModifier::Functionfac380
// Adapted bodies: none known.
#include "include/fac380/NiPSysDragFieldModifier_fac380.h"

// Slows every live particle near the field object: the drag grows with the time since the particle's
// last update, and a drag of one or more stops the particle.
void NiPSysDragFieldModifier::Functionfac380(float a_time, NiPSysData* a_data, NiPoint3* a_positions)
{
    NiTransform fieldWorld = fieldObject->world;
    NiTransform systemWorld = target->world;
    NiTransform systemInverse;
    systemWorld.Invert(systemInverse);
    NiTransform fieldToSystem;
    fieldToSystem = systemInverse * fieldWorld;
    NiPoint3 fieldPosition = fieldToSystem.translate;

    for (std::uint16_t i = 0; i < a_data->numVertices; ++i) {
        NiParticleInfo& info = a_data->particleInfo[i];
        float elapsed = a_time - info.lastUpdate;
        float drag = (elapsed > 0.0f ? elapsed : 0.0f) * magnitude;
        if (drag != 0.0f) {
            NiPoint3 offset;
            offset.x = a_positions[i].x - fieldPosition.x;
            offset.y = a_positions[i].y - fieldPosition.y;
            offset.z = a_positions[i].z - fieldPosition.z;
            if (offset.SqrLength() <= maxDistanceSquared) {
                if (drag < 1.0f) {
                    info.velocity *= 1.0f - drag;
                } else {
                    info.velocity = g_zeroPoint331c458;
                }
            }
        }
    }
}
