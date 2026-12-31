// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the body has the form of the merged DeleteThroughHooks.
// SPDX-License-Identifier: CC0-1.0
// 0x14158e0 Function14158e0
// CI hash: 0x14158e0 ?Function14158e0@@YAXPEAVPairStore14158e0@@@Z
// Adapted bodies: Function14158e0, from DeleteThroughHooks (unmapped/support/FreeFunction_1350df0.h, this project, CC0-1.0)
#include "PairStore14158e0.h"

// Destroys the store, if there is one, and gives its memory back when both global hooks are set.
void Function14158e0(PairStore14158e0* a_store)
{
    if (a_store) {
        a_store->~PairStore14158e0();
        if (HooksAreSet1281c90()) {
            gGlobalFreeFn(a_store);
        }
    }
}
