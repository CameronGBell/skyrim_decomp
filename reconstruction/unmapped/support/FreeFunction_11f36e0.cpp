// Source exposure: mixed (the pinned image listing; declarations from the included unmapped/support/FreeFunction_11f5e60.h, bscore/MemoryContextScope.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, adapted from 0x11f5e60 (unmapped/support/FreeFunction_11f5e60.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11f36e0 Function11f36e0
// CI hash: 0x11f36e0 ?Function11f36e0@@YAIPEAPEAUOwner_11f5e60@@PEB_KPEAX22_N@Z
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// obj, guard, scope, result: GUESS(low)
// Adapted bodies: Function11f36e0, from 0x11f5e60 (Function11f5e60).
#include "FreeFunction_11f36e0.h"

#include "../../bscore/MemoryContextScope.h"

// Calls the target that the holder's table keeps under *a_key, with a flag for it; returns kNoTarget when there is none.
std::uint32_t Function11f36e0(Owner_11f5e60** a_holder, const std::uint64_t* a_key, void* a_arg3, void* a_arg4, void* a_arg5, bool a_flag)
{
    MemoryContextScope scope(kDispatchContext);
    Owner_11f5e60* const self = *a_holder;
    std::uint32_t result = kNoTarget;
    RefPtr_11f5e60 obj;
    ReadLockGuard_11f3580 guard(&self->lock1090);

    if (Find_11f3580(self, *a_key, obj)) {
        result = DispatchTarget_11f4e90(obj.ptr, a_arg3, a_arg4, a_arg5, a_flag);
    }
    return result;
}
