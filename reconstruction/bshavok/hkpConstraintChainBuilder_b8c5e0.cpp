// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8c5e0 hkpConstraintChainBuilder::EndLoop
// CI hash: 0xb8c5e0 ?EndLoop@hkpConstraintChainBuilder@@QEAAXXZ
// Adapted bodies: none
#include "hkpConstraintChainBuilder_b8c5e0.h"

// Closes the current loop with an end command.
void hkpConstraintChainBuilder::EndLoop()
{
    depth--;
    list->commands.PushBack(g_containerHeapAllocator, kEndLoop);
}
