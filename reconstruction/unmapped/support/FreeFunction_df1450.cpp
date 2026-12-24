// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf1450 Functiondf1450
// Adapted bodies: none.
#include "FreeFunction_df1450.h"

// Detach_df1450 the child, destroy it if still attached, and release resources before base cleanup.
void Functiondf1450(Owner_df1450* owner)
{
    owner->methods = g_ownerMethods_df1450;
    if (owner->child) {
        Detach_df1450(owner->child);
        if (owner->child) {
            owner->child->methods->destroy(owner->child, 1);
        }
    }
    Drop_df1450(owner->second);
    Drop_df1450(owner->first);
    owner->resource->methods->release(owner->resource);
    owner->methods = g_baseMethods_df1450;
    Finish_df1450(owner);
}
