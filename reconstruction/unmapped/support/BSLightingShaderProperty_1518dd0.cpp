// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1518dd0 BSLightingShaderProperty::Ctor
// CI hash: 0x1518dd0 ??0BSLightingShaderProperty@@QEAA@XZ
// Adapted bodies: none.
#include "BSLightingShaderProperty_1518dd0.h"

// Initialize lighting passes, install the default material and enable the initial shader flags.
BSLightingShaderProperty::BSLightingShaderProperty() :
    extra(nullptr), intensity(1.0f), mode(0), multiplier{1.0f, 1.0f, 1.0f},
    secondaryMode(0), offset{0.0f, 0.0f, 0.0f}, tint{0.6f, 0.7f, 0.8f}, opacity(1.0f), materialIndex(-1), flags(0x0201FFFF)
{
    BSLightingSetMaterial(g_bsLightingDefaultMaterial, false);
    color = new BSLightingColor(g_bsLightingDefaultColor);
    cache = &localCache;
    BSLightingSetFlag(22, true);
    BSLightingSetFlag(31, true);
    BSLightingSetFlag(32, true);
}
