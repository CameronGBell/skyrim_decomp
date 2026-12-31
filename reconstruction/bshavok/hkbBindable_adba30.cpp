// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names, community declarations and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xadba30 hkbBindable::activateAndSyncVariableBindings
// Adapted bodies: none
#include "hkbBindable_adba30.h"

// Brings the members that variables are bound to in line with the graph, for this object and for the bindables
// noted for it; the answer is not zero when a binding set needs its value at activation.
int hkbBindable::activateAndSyncVariableBindings(const hkbContext& a_context, bool a_fromMembers)
{
    if (!areBindablesCached) {
        cacheBindables();
    }
    bool needsValue = false;
    if (variableBindingSet && variableBindingSet->bindings._size > 0) {
        needsValue = variableBindingSet->needsValueAtActivation;
        if (!a_fromMembers || variableBindingSet->needsValueAtActivation) {
            variableBindingSet->updateBindings(a_context, a_fromMembers, this);
        }
    }
    const std::int32_t count = cachedBindables._size;
    for (std::int32_t i = 0; i < count; ++i) {
        needsValue |= cachedBindables._data[i].needsValueAtActivation;
        if (!a_fromMembers || cachedBindables._data[i].needsValueAtActivation) {
            cachedBindables._data[i].bindable->variableBindingSet->updateBindings(a_context, a_fromMembers, cachedBindables._data[i].bindable);
        }
    }
    return needsValue;
}
