// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15588b0 BSDistantTreeShaderProperty::CreateClone
// CI hash: 0x15588b0 ?CreateClone@BSDistantTreeShaderProperty@@QEAAPEAV1@PEAX@Z
// Adapted bodies: none.
#include "BSDistantTreeShaderProperty_15588b0.h"

// Copy the shader base and synchronize the source resource with the clone.
BSDistantTreeShaderProperty* BSDistantTreeShaderProperty::CreateClone(void* context)
{
    auto* clone = new BSDistantTreeShaderProperty;
    copyTo(clone, context);
    // NOTE: The copy path requires a successfully allocated clone.
    for (unsigned index = 0; index < 1; ++index) {
        resources[index].assign(clone->resources[index]);
    }
    return clone;
}
