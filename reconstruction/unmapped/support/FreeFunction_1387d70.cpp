// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1387d70 Function1387d70
// CI hash: 0x1387d70 ?Function1387d70@@YA_NPEAUFlags_1387d70@@@Z
// Adapted bodies: none.
#include "FreeFunction_1387d70.h"

// Check whether either flag is set while holding the associated lock.
bool Function1387d70(Flags_1387d70* flags)
{
    Guard_1387d70 guard(&flags->lock);
    return flags->first.load(std::memory_order_relaxed) || flags->second.load(std::memory_order_relaxed);
}
