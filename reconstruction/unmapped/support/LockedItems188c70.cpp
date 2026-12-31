// Source exposure: mixed (community declarations, sibling-build symbol names and sibling source f3_decomp through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x188c70 LockedItems188c70::Contains
// CI hash: 0x188c70 ?Contains@LockedItems188c70@@QEBA_NPEAVItem188c70@@@Z
// Adapted bodies: none
#include "LockedItems188c70.h"

// Whether the item is among the pointers, looked up under the lock.
bool LockedItems188c70::Contains(Item188c70* a_item) const
{
    AutoMemContext      context(kMemoryContext61);
    SpinLockScopea21250 scope(g_lock219e578);
    return Find(a_item) != kNotFound;
}
