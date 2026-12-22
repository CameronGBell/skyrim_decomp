// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1522810 Function1522810
// CI hash: 0x1522810 ?Function1522810@@YAXPEAXPEBUArg1522810@@@Z
// Adapted bodies: none
// Function1522810, Arg1522810, Mid1522810, Leaf1522810, mid48, leaf48, val10, unk00, g_flags1_1522810, g_flags2_1522810, g_counter_1522810, g_cached_1522810: GUESS(low) STANDIN
#include "FreeFunction_1522810.h"

// Updates cached value and dirty flags from the nested descriptor and clears the counter.
void Function1522810(void*, const Arg1522810* a_arg)
{
    const Leaf1522810* lf = a_arg->mid48->leaf48;
    std::uint64_t val = lf ? lf->val10 : 0;
    if (g_cached_1522810 != val)
    {
        g_flags1_1522810 |= 1u;
        g_cached_1522810 = val;
    }
    if (g_counter_1522810 != 0)
    {
        g_flags2_1522810 |= 1u;
        g_counter_1522810 = 0;
    }
}
