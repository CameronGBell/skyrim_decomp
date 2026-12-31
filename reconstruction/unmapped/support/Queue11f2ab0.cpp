// Source exposure: mixed (through AnimationFileManagerSingleton_be7920.h, community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the header of the merged twin at 0xbe7920
// SPDX-License-Identifier: CC0-1.0
// 0x11f2ab0 Queue11f2ab0::Add
// CI hash: 0x11f2ab0 ?Add@Queue11f2ab0@@QEAA_NAEBUItem11f7990@@@Z
// Adapted bodies: the compared body, from its twin 0xbe7920 (gamebryo/nianimation/AnimationFileManagerSingleton_be7920.cpp)
#include "Queue11f2ab0.h"

// Adds the item while holding the lock; it always succeeds.
bool Queue11f2ab0::Add(const Item11f7990& a_item)
{
    BSAutoLock<BSSpinLock> guard(lock);
    items.Append(a_item);
    return true;
}
