// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x255da0 TESRegionList::~TESRegionList
// CI hash: 0x255da0 ??_GTESRegionList@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESRegionList_255da0.h"

// Destroys the region list, optionally deleting owned regions and releasing the shared cache on last owner.
TESRegionList::~TESRegionList()
{
    while (head08.item00 != nullptr) {
        RegionListEntry* entry = head08.item00;
        head08.PopFront();
        if (ownsRegions18 && entry != nullptr) {
            delete entry;
        }
    }

    if (ownsRegions18) {
        if (--g_regionListRefCount == 0u) {
            RegionListEntry** it = g_regionListCache + 1;
            for (std::size_t remaining = 8u; remaining != 0u; --remaining, it += 2) {
                RegionListEntry* first = it[-1];
                if (first != nullptr) {
                    it[-1] = nullptr;
                    delete first;
                }
                RegionListEntry* second = it[0];
                if (second != nullptr) {
                    it[0] = nullptr;
                    delete second;
                }
            }
        }
    }
}
