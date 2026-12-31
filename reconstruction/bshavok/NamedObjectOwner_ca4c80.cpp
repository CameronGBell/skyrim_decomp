// Source exposure: mixed (the pinned image listing; through TaggedText_ca2c10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca4c80 NamedObjectOwner::Find
// CI hash: 0xca4c80 ?Find@NamedObjectOwner@@QEBAPEAUNamedObject@@PEBD@Z
// Adapted bodies: none
#include "NamedObjectOwner_ca4c80.h"

// Looks at the root first, then below it.
NamedObject* NamedObjectOwner::Find(const char* a_name) const
{
    if (a_name && root) {
        const char* name = root->name.Get();
        if (name && CompareText(name, a_name) == 0) {
            return root;
        }
        return root->FindChild(a_name);
    }
    return nullptr;
}
