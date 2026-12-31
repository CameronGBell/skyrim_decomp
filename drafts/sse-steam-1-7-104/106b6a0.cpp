// Near miss: 93.97% | register-schedule
// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: lookup and fallback adapted from FreeFunction_106b720.cpp with a new rotation test.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x106b6a0 Function106b6a0
// Adapted bodies: lookup and root fallback from reconstruction/unmapped/support/FreeFunction_106b720.cpp (538ba6e16ac, CC0-1.0).
#include "include/106b6a0/FreeFunction_106b6a0.h"

// Check the sign of the selected object's world rotation element, using the root as a fallback.
bool Function106b6a0(NiAVObject* a_root, const char* a_name)
{
    if (a_root) {
        NiAVObject* object = nullptr;
        if (a_name) {
            object = a_root->GetObjectByName(a_name);
        }
        if (!object) {
            object = a_root;
        }
        return object->world.entry[2][2] > 0.0f;
    }
    return false;
}
