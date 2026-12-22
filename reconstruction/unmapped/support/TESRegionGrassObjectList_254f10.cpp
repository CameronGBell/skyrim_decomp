// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source).
// Code origin: original reconstruction from the pinned image listing; RegionObjectNode::PopFront follows the BSSimpleList callback-deletion pattern in bscore/BSSimpleList_14c550.h.
// Adapted bodies: RegionObjectNode::PopFront (in TESRegionGrassObjectList_254f10.h) callback branch follows the BSSimpleList<T>::RemoveAll pattern in the sibling sources cited below (CC0-1.0) and repository unit bscore/BSSimpleList_14c550.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// 0x254f10 TESRegionGrassObjectList::dtor_deleting
// CI hash: 0x254f10 ??_GTESRegionGrassObjectList@@UEAAPEAXI@Z
#include "TESRegionGrassObjectList_254f10.h"

// Pops and optionally deletes every region grass object before resetting the list count.
TESRegionGrassObjectList::~TESRegionGrassObjectList()
{
    while (objects.item != nullptr) {
        TESRegionObjectBase* const obj = objects.PopFront(nullptr, nullptr);
        if (ownsObjects) {
            delete obj;
        }
    }
    count = 0u;
}
