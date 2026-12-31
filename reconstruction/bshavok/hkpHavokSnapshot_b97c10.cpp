// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names, run-time type information and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb97c10 hkpHavokSnapshot::ConvertListener::Convert
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// CI hash: 0xb97c10 ?Convert@ConvertListener@hkpHavokSnapshot@@UEAAXAEAPEAXAEAPEBVhkClass@@@Z
// Adapted bodies: none
// source, copy, link: GUESS(low)
#include "hkpHavokSnapshot_b97c10.h"

// Swaps in a copy for meshes and height fields, and forgets an object that its child links back to.
void hkpHavokSnapshot::ConvertListener::Convert(void*& a_object, const hkClass*& a_class)
{
    if (g_class_3271520.isSuperClass(*a_class).value && a_class != &g_class_3271620) {
        const void* const source = a_object;
        hkpStorageMeshShape* const copy = new hkpStorageMeshShape(static_cast<const hkpMeshShape*>(source));
        unk10.pushBack(copy);
        a_object = copy;
        a_class = &g_class_3271620;
    }
    if (g_class_3271790.isSuperClass(*a_class).value && a_class != &g_class_3271960) {
        const void* const source = a_object;
        hkpStorageExtendedMeshShape* const copy = new hkpStorageExtendedMeshShape(static_cast<const hkpExtendedMeshShape*>(source));
        unk10.pushBack(copy);
        a_object = copy;
        a_class = &g_class_3271960;
    } else if (g_class_3262830.isSuperClass(*a_class).value) {
        const SourceHeightField_b97c10* const source = static_cast<const SourceHeightField_b97c10*>(a_object);
        if (source->useProjectionBasedHeight == 2) {
            StorageHeightField_b97c10* const copy = new StorageHeightField_b97c10(source);
            unk10.pushBack(copy);
            a_object = copy;
            a_class = &g_class_3262880;
        }
    } else if (g_class_3264830.isSuperClass(*a_class).value) {
        OwnerLink_b97c10* const link = static_cast<OwnerLink_b97c10*>(a_object);
        if (link->child && link->child->back == link) {
            a_object = nullptr;
            a_class = nullptr;
        }
    }
}
