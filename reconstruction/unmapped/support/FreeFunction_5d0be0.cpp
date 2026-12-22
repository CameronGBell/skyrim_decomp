// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d0be0 Function5d0be0
// Adapted bodies: none
// Function5d0be0, DispatchDesc_5d0be0, DispatchNode_5d0be0, DispatchFn_5d0be0, index_c0, desc_10, g_dispatchTable_32115f0: GUESS(low) STANDIN
#include "FreeFunction_5d0be0.h"

bool Function5d0be0(void* a_arg1, void* a_arg2, DispatchNode_5d0be0* a_node, void* a_arg4)
{
    if (!a_node)
    {
        return false;
    }
    auto* fn = g_dispatchTable_32115f0[a_node->desc_10->index_c0];
    if (fn && !fn(a_arg1, a_arg2, a_node, a_arg4))
    {
        return false;
    }
    return true;
}
