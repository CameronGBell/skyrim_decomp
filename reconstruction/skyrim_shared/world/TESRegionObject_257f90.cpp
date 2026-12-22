// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; form declarations from the shared community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero tests of the shared extent carry no unordered branch, which the default float model adds.
// 0x257f90 TESRegionObject::Function257f90
// CI hash: 0x257f90 ?Function257f90@TESRegionObject@@QEBAM_N0@Z
// Adapted bodies: none
#include "TESRegionObject_257f90.h"

// Clears the shared extent and returns the component the two flags select.
float TESRegionObject::Function257f90(bool a_first, bool a_second) const
{
    if (parentForm != nullptr && dynamic_cast<TESBoundObject*>(parentForm) != nullptr) {
        if (g_regionObjectSize.x != 0.0f || g_regionObjectSize.y != 0.0f) {
            g_regionObjectSize.x = 0.0f;
            g_regionObjectSize.y = 0.0f;
            g_regionObjectSize.z = 0.0f;
        }
        if (a_first) {
            if (a_second) {
                return g_regionObjectSize.z;
            }
            return g_regionObjectSize.x;
        }
        if (a_second) {
            return g_regionObjectSize.y;
        }
    }
    return 0.0f;
}
