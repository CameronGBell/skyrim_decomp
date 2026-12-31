// Source exposure: mixed (type names of the executable through UniquePtr.h; CrashLogger PDB names through FreeFunction_12fb5d0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses the merged FreeFunction_12fb5d0.h and UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1309140 Owner_1309140::Function1309140
// CI hash: 0x1309140 ?Function1309140@Owner_1309140@@QEAAX$$QEAV?$UniquePtr@VItem_1309140@@@bnet@@@Z
// Adapted bodies: none.
#include "Owner_1309140.h"

// Replaces the owned pointer under the object's lock.
void Owner_1309140::Function1309140(bnet::UniquePtr<Item_1309140>&& a_item)
{
    LockGuard_12f9b10 guard(&lock);
    item = std::move(a_item);
}
