// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: CallbackEntry117b3e0::Clear repeats ResourceEntryd7be00::Clear of the merged thirdparty/scaleform/ResourceHandleTabled7be00_d7be00.h.
// 0x117b3e0 CallbackEntry117b3e0::Clear
#include "CallbackEntry117b3e0_117b3e0.h"

// Destroys what the slot holds and marks it empty.
void CallbackEntry117b3e0::Clear()
{
    node.~CallbackNode117b3e0();
    next = kEmpty;
}
