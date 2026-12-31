// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through hkxNode_ca2aa0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2f30 hkxNode::FindObject
// CI hash: 0xca2f30 ?FindObject@hkxNode@@QEBA?AV?$hkRefPtr@VhkReferencedObject@@@@PEBVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "hkxNode_ca2f30.h"

// Search this node and then its children for the attached object.
hkRefPtr<hkReferencedObject> hkxNode::FindObject(const hkReferencedObject* a_object) const
{
    if (unk28._ptr == a_object) {
        return unk28;
    }
    for (int i = 0; i < unk40._size; ++i) {
        auto found = unk40._data[i]._ptr->FindObject(a_object);
        if (found._ptr) {
            return found;
        }
    }
    return nullptr;
}
