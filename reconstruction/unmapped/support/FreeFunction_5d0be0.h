// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d0be0 Function5d0be0
// Adapted bodies: none
// Function5d0be0, DispatchDesc_5d0be0, DispatchNode_5d0be0, DispatchFn_5d0be0, index_c0, desc_10, g_dispatchTable_32115f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct DispatchDesc_5d0be0
{
    std::uint8_t unk_00[0xC0];
    std::int32_t index_c0;
};

struct DispatchNode_5d0be0
{
    std::uint8_t unk_00[0x10];
    DispatchDesc_5d0be0* desc_10;
};

using DispatchFn_5d0be0 = bool (*)(void*, void*, DispatchNode_5d0be0*, void*);
extern DispatchFn_5d0be0 g_dispatchTable_32115f0[];

bool Function5d0be0(void* a_arg1, void* a_arg2, DispatchNode_5d0be0* a_node, void* a_arg4);
