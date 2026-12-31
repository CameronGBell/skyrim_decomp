// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c8790 std::vector<Element12c8790, HookAllocator1281c90<Element12c8790>>::~vector
// CI hash: 0x12c8790 ??1?$vector@UElement12c8790@@V?$HookAllocator1281c90@UElement12c8790@@@@@std@@QEAA@XZ
// Adapted bodies: none
#include "Element12c8790.h"

// Destroys the elements and gives the block back through the global hook.
template HookVector12c8790::~vector();
