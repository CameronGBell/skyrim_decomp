// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; community headers; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18d0a0 ExtraScriptedAnimDependence::AddScriptedDependentManager
// CI hash: 0x18d0a0 ?AddScriptedDependentManager@ExtraScriptedAnimDependence@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "ExtraScriptedAnimDependence_18d0a0.h"

// Counts one more use of a manager, which is added on its first use.
void ExtraScriptedAnimDependence::AddScriptedDependentManager(const BSPointerHandle<TESObjectREFR>& arHandle)
{
    const std::uint32_t index = FindFirst(dependentManagers, arHandle);
    if (index != BSTArrayBase::kNoIndex) {
        ++dependentManagers[index].second;
    } else {
        dependentManagers.Add(DependentManager(arHandle, 1));
    }
}
