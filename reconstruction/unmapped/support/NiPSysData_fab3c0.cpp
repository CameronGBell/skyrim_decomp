// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfab3c0 NiPSysData::Func39_140D13B20
// Adapted bodies: none
#include "NiPSysData_fab3c0.h"

// Calls the base particle removal and swaps the last particle info and optional extra ID into a_index.
void NiPSysData::Func39_140D13B20(std::uint16_t a_index)
{
    const std::uint16_t last = static_cast<std::uint16_t>(numActive - 1);
    Func39_base(a_index);
    if (a_index != last) {
        const ParticleInfoFab3c0* src = &particles[last];
        ParticleInfoFab3c0* dst = &particles[a_index];
        dst->field00 = src->field00;
        dst->field04 = src->field04;
        dst->field08 = src->field08;
        dst->field0C = src->field0C;
        dst->field10 = src->field10;
        dst->field14 = src->field14;
        dst->field18 = src->field18;
        dst->field1A = src->field1A;
        dst->field1C = src->field1C;
        dst->field1E = src->field1E;
        if (extraIds != nullptr) {
            extraIds[a_index] = extraIds[last];
        }
    }
}
