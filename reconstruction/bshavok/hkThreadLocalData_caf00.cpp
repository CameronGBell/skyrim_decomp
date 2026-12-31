// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; the sibling sources that hkThreadLocalData.h names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcaf00 hkReferencedObjectLock__s_lockedAll (initializer)
// CI hash: 0xcaf00 ??__EhkReferencedObjectLock__s_lockedAll@@YAXXZ
// Adapted bodies: none.
#include "hkThreadLocalData_caf00.h"

// The constructor reserves the slot when the program starts, and the destructor gives it back at exit.
hkThreadLocalData<unsigned int> hkReferencedObjectLock__s_lockedAll;
