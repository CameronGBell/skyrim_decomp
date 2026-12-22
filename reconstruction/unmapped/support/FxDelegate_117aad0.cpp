// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117aad0 FxDelegate::vfunc_1
// CI hash: 0x117aad0 ?vfunc_1@FxDelegate@@QEAAXPEAXPEBDPEBUFxDelegateValue@@I@Z
// Adapted bodies: none.
#include "FxDelegate_117aad0.h"

// Dispatch a named callback with the first value separated from its remaining arguments.
void FxDelegate::vfunc_1(void* movie, const char* name, const FxDelegateValue* values,
                         unsigned count)
{
    auto* record = FxDelegateLookup(name);
    auto* callback = record ? &record->callback : nullptr;
    if (callback) {
// NOTE: The caller supplies at least one value for a registered method.
        FxDelegateArgs args(values[0], callback->handler, movie, values + 1, count - 1);
        callback->invoke(args);
    }
}
