// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15f7a00 LoadOrder::~LoadOrder
// CI hash: 0x15f7a00 ??1LoadOrder@@UEAA@XZ
#include "LoadOrder_15f7a00.h"

// Tears down load-order fields, clears entry array, deletes owned item, and invokes base destructor.
LoadOrder::~LoadOrder()
{
    FreeOrderField58_15f7a00(field58);
    entriesB0.Clear();
    if (item78 != nullptr) {
        delete item78;
    }
}
