// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations of the included headers).
// Code origin: partly adapted from the merged unmapped/support/Owner_1399f50.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x139a2a0 Owner_139a2a0::Function139a2a0
// CI hash: 0x139a2a0 ?Function139a2a0@Owner_139a2a0@@QEAA?AVAsyncOperationProxy@bnet@@GGPEAX00@Z
// Adapted bodies: Owner_139a2a0::Function139a2a0 follows Owner_1399f50::Function1399f50 (CC0-1.0) with other arguments.
#include "Owner_139a2a0.h"

#include <atomic>

// Takes a reference to the target and starts the operation there; without a target it reports an error and returns an empty operation.
bnet::AsyncOperationProxy Owner_139a2a0::Function139a2a0(std::uint16_t a_kind, std::uint16_t a_code, void* a_arg3, void* a_arg4, void* a_arg5)
{
    std::shared_ptr<Target_139a2a0> current = std::atomic_load(&target);
    if (!current) {
        ReportError_13977f0(a_arg4, a_arg5);
        return bnet::AsyncOperationProxy();
    }
    return current->Call_139ac00(a_kind, a_code, a_arg3, a_arg4, a_arg5);
}
