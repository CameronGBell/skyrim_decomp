// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29f370 BGSShaderParticleGeometryData::InitializeData_140248430
// Adapted bodies: none.
#include "BGSShaderParticleGeometryData_29f370.h"

// Resizes the shader particle settings array to twelve entries and initializes each slot to its default value.
void BGSShaderParticleGeometryData::InitializeData_140248430()
{
    data20.Resize(12u);

    for (std::int32_t i = 0; i < 12; ++i) {
        if (i == 10) {
            data20.items00[i].u = 0x1000u;
        } else if (GetParticleSettingKind(i) != 3) {
            data20.items00[i].u = 0u;
        } else {
            ParticleErrStr err;
            FormatParticleErr(&err, g_particleErrFmt, i);
        }
    }
}
