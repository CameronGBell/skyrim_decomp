// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1098210 Function1098210
#include "FreeFunction_1098210.h"

// Locks g_lock_1098210 and copies the ref-counted object pointers from g_source_1098210 into a_out.
void Function1098210(OutArray_1098210& a_out)
{
    SpinLockGuard_1098210 guard(g_lock_1098210);
    a_out.Clear();
    a_out.Resize(g_source_1098210.sizeA8);
    for (std::uint32_t i = 0; i < g_source_1098210.sizeA8; ++i) {
        const SmartPtr_1098210* const src = g_source_1098210.Data();
        SmartPtr_1098210* const       dst = a_out.data08;
        dst[i] = src[i].ptr00;
    }
}
