// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5de110 ShaderReferenceEffect::ctor
// CI hash: 0x5de110 ??0ShaderReferenceEffect@@QEAA@XZ
// Adapted bodies: none.
#include "ShaderReferenceEffect_5de110.h"

// Start with empty collections, no linked objects and unit scale and intensity.
ShaderReferenceEffect::ShaderReferenceEffect() :
    index(-1), active(false), elapsed(0.0f),
    link0(nullptr), link1(nullptr), link2(nullptr), link3(nullptr), link4(nullptr),
    link5(nullptr), link6(nullptr), link7(nullptr), link8(nullptr), link9(nullptr),
    flags(0), scale(1.0f), intensity(1.0f), phase(0.0f), context(nullptr)
{
}
