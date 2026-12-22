// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152d580 BSBloodSplatterShaderProperty::CreateClone
// Adapted bodies: none.
#include "BSBloodSplatterShaderProperty_152d580.h"

// Clone the shader state and share its three textures with the copy.
BSBloodSplatterShaderProperty* BSBloodSplatterShaderProperty::CreateClone(void* process)
{
    BSBloodSplatterShaderPropertyContext context;
    auto clone = new BSBloodSplatterShaderProperty;
// NOTE: The copy path assumes allocation succeeded.
    CopyTo(clone, process);
    for (unsigned i = 0; i < 3; ++i) {
        clone->textures[i] = textures[i];
    }
    clone->mode = mode;
    return clone;
}
