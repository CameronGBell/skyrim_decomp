// Source exposure: mixed (the pinned image listing, community, CrashLogger and sibling material via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1541d90 ImagePassList_1541d90::Append
// CI hash: 0x1541d90 ?Append@ImagePassList_1541d90@@QEAAXAEBV?$NiPointer@VImagePass1541d90@@@@@Z
// Adapted bodies: none.
#include "ImagePassList_1541d90.h"

// Copy a counted reference into the list while there is space.
void ImagePassList_1541d90::Append(const NiPointer<ImagePass1541d90>& item)
{
    constexpr std::uint32_t kLimit = 8;
    if (Count() < kLimit) {
        items.Add<const NiPointer<ImagePass1541d90>&>(item);
    }
}
