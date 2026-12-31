// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, RTTI and a Fallout 3 sibling similarity through hkLoader_c3c5c0.h, community declarations through hkReferencedObject_aac9a0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb98200 LoadObject_b98200
// CI hash: 0xb98200 ?LoadObject_b98200@@YAPEAXPEAVhkStreamReader@@PEAPEAVhkResource@@@Z
// Adapted bodies: none.
#include "FreeFunction_b98200.h"

// Look for the requested type, then try the alternative names. Return the resource only on success.
void* LoadObject_b98200(hkStreamReader* a_reader, hkResource** a_output)
{
    if (!a_reader || !a_output) {
        return nullptr;
    }
    hkResource* resource = LoadResource(a_reader, nullptr, nullptr, LoadFlags());
    if (resource) {
        hkRootLevelContainer* root = GetRoot_b982e0(resource);
        if (root) {
            void* object = FindType_b2ef70(root, GetClassName(g_class3265500), nullptr);
            if (!object) {
                const char* names[] = { g_name19f6968, g_name19f6978, nullptr };
                for (int i = 0; names[i]; ++i) {
                    object = FindName_b2f090(root, names[i], nullptr);
                    if (object) {
                        break;
                    }
                }
            }
            if (object) {
                *a_output = resource;
                return object;
            }
        }
    }
    return nullptr;
}
