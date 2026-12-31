// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa92e0 Functionaa92e0
// CI hash: 0xaa92e0 ?Functionaa92e0@@YAXPEAXPEBVhkClass@@0HPEAVVisitoraa9140@@@Z
// Adapted bodies: the choice of the visitor call follows the merged bshavok/FreeFunction_aa9140.cpp; none from outside this project
#include "FreeFunction_aa92e0.h"

// Hands the objects of an array to the visitor one by one; objects without virtual functions go together with their class.
void Functionaa92e0(void* a_context, const hkClass* a_class, void* a_objects, std::int32_t a_count, Visitoraa9140* a_visitor)
{
    if (a_count != 0) {
        bool answer;
        if (!*Functionaa9060(&answer, a_class)) {
            char*              object = static_cast<char*>(a_objects);
            const std::int32_t size = GetObjectSize(a_class);
            if (*a_class->hasVtable(&answer)) {
                for (std::int32_t i = 0; i < a_count; ++i) {
                    a_visitor->Slot03(a_context, object, 1);
                    object += size;
                }
            } else {
                for (std::int32_t i = 0; i < a_count; ++i) {
                    a_visitor->Slot04(a_class, a_context, object, 1);
                    object += size;
                }
            }
        }
    }
}
