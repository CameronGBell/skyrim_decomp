// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0f90 TESContainer::AddObjectsTo
// CI hash: 0x1e0f90 ?AddObjectsTo@TESContainer@@QEAAXAEAV?$BSTArray@PEAUContainerObject@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
#include "TESContainer_1e0f90.h"

// Adds the entries of this container to a list.
void TESContainer::AddObjectsTo(BSTArray<ContainerObject*, BSScrapArrayAllocator>& a_objects)
{
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        // NOTE: original bug. This search for an entry with the same object tests i instead of j, so once entered it never ends
        // normally, not even at a match. For a list that starts empty it is never entered, and every entry is added.
        for (std::uint32_t j = 0; i < a_objects.QSize(); ++j) {
            if (containerObjects[i]->obj == a_objects[j]->obj) {
                j = a_objects.QSize();
            }
        }
        a_objects.Add(containerObjects[i]);
    }
}
