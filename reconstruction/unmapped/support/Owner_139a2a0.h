// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations of the included headers).
// Code origin: partly adapted from the merged unmapped/support/Owner_1399f50.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: EXE_RTTI; declared in the included header
// Target_139a2a0, Owner_139a2a0, Call_139ac00, ReportError_13977f0, Function139a2a0, unk00, target, a_ parameters: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PeerLink1284e80.h"

struct Target_139a2a0
{
    // Starts the operation.
    bnet::AsyncOperationProxy Call_139ac00(std::uint16_t a_kind, std::uint16_t a_code, void* a_arg3, void* a_arg4, void* a_arg5);  // callee at 0x139ac00
};

struct Owner_139a2a0
{
    // Tells the caller that there is no target.
    bnet::AsyncOperationProxy ReportError_13977f0(void* a_arg4, void* a_arg5);  // callee at 0x13977f0

    // Passes the operation on to the target.
    bnet::AsyncOperationProxy Function139a2a0(std::uint16_t a_kind, std::uint16_t a_code, void* a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x139a2a0

    std::uint64_t                   unk00[4];  // 00
    std::shared_ptr<Target_139a2a0> target;    // 20
};
static_assert(offsetof(Owner_139a2a0, target) == 0x20, "Owner_139a2a0::target offset");
