// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1529260 BSEffectShaderProperty::CreateClone
// Adapted bodies: none
#include "BSEffectShaderProperty_1529260.h"

// Constructs a cloned effect shader property, copies its base members, and initializes extra data if needed.
BSEffectShaderProperty* BSEffectShaderProperty::CreateClone(void* a_process)
{
    EffectCloneTlsGuard outerGuard(0x1Eu);

    BSEffectShaderProperty* clone = new BSEffectShaderProperty();
    {
        EffectCloneTlsGuard innerGuard(0x1Eu);
        CopyMembers(clone, a_process);
        if (extra70 != nullptr && clone->extra70 == nullptr) {
            clone->extra70 = new EffectCloneExtraData();
        }
    }

    return clone;
}
