// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x29ade0 Function29ade0
// Adapted bodies: none
#include "FreeFunction_29ade0.h"

// Determines whether the reference identified by a_formID is initially disabled via parent, form flags, or cached state.
bool Function29ade0(std::uint32_t a_formID)
{
    bool               result = false;
    ParentValue_29ade0 parentVal;

    if (g_parentMap_29ade0.Find(a_formID, parentVal)) {
        SmartRef_29ade0 ref(parentVal.handle);
        if (ref) {
            if (parentVal.inverted) {
                result = (ref->flags10 & 0x800) == 0;
            } else {
                result = (ref->flags10 & 0x800) != 0;
            }
        }
        return result;
    }

    FormFlags_29ade0 flags;
    if (LookupFormFlags_29ade0(a_formID, &flags)) {
        return ((flags.flags00 >> 1) & 1) != 0;
    }

    g_stateMap_29ade0.Find(a_formID, result);
    return result;
}
