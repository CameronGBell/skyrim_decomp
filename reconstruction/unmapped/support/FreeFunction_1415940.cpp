// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: twin of 0x14158e0 (PairStore14158e0 beside this file).
// SPDX-License-Identifier: CC0-1.0
// 0x1415940 Function1415940
// CI hash: 0x1415940 ?Function1415940@@YAXPEAVPairStore14158e0@@@Z
// Adapted bodies: Function1415940, from DeleteThroughHooks (unmapped/support/FreeFunction_1350df0.h, this project, CC0-1.0)
#include "FreeFunction_1415940.h"

// Destroys the store, if there is one, and gives its memory back when both global hooks are set.
void Function1415940(PairStore14158e0* a_store)
{
    if (a_store) {
        a_store->~PairStore14158e0();
        if (HooksAreSet1281c90()) {
            gGlobalFreeFn(a_store);
        }
    }
}
