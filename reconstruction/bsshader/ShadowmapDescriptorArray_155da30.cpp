// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ShadowmapDescriptorArray_155da30::ConstructDefaultItems.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155da30 ShadowmapDescriptorArray_155da30::ConstructDefaultItems
// CI hash: 0x155da30 ?ConstructDefaultItems@ShadowmapDescriptorArray_155da30@@QEAAXII@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Adapted bodies: ShadowmapDescriptorArray_155da30::ConstructDefaultItems (BSTArray::ConstructDefaultItems in the sibling, author-permission).
// next, i: GUESS(low)
#include "ShadowmapDescriptorArray_155da30.h"

// Default-constructs aiCount shadow map descriptors in place, beginning with element aiStart.
void ShadowmapDescriptorArray_155da30::ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    ShadowmapDescriptor_155da30* next = data + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i, ++next) {
        new (next) ShadowmapDescriptor_155da30();
    }
}
