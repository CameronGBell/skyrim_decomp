// Source exposure: mixed (the pinned image listing; through FreeFunction_58bd60.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bf850 CollectionView58bd60::Function15bf850
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x15bf850 ?Function15bf850@CollectionView58bd60@@QEAAXPEBD@Z
// Adapted bodies: none
#include "CollectionView58bd60_15bf850.h"

#include <cstring>

// Adds a tag to the list of the collection's tags. An empty tag, and a tag the list has already (compared without regard to case), are left out.
void CollectionView58bd60::Function15bf850(const char* a_tag)
{
    if (!a_tag) {
        return;
    }
    if (!std::strlen(a_tag)) {
        return;
    }
    for (auto it = unkC8.begin(); it != unkC8.end(); ++it) {
        if (_stricmp(it->c_str(), a_tag) == 0) {
            return;
        }
    }
    unkC8.push_back(std::string(a_tag));
}
