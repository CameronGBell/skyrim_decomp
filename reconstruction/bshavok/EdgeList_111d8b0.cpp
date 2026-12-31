// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x111d8b0 EdgeList::AppendUsed
// CI hash: 0x111d8b0 ?AppendUsed@EdgeList@@QEBAXPEBXAEAV1@AEAV?$hkArray@G@@@Z
// Adapted bodies: none.
#include "EdgeList_111d8b0.h"

// Appends the edges of kinds 1 and 2 to another list and says where every edge went. The context is not used.
void EdgeList::AppendUsed(const void* a_context, EdgeList& a_target, hkArray<std::uint16_t>& a_newIndices) const
{
    a_newIndices.setSize(items._size);
    std::int32_t firstNew = a_target.items._size;
    for (std::int32_t i = 0; i < items._size; i++) {
        const EdgeItem& item = items[i];
        if (item.kind == 1 || item.kind == 2) {
            a_newIndices[i] = static_cast<std::uint16_t>(a_target.items._size);
            a_target.items.pushBackCopy(item);
        } else {
            a_newIndices[i] = 0xFFFF;
        }
    }
    for (std::int32_t i = firstNew; i < a_target.items._size; i++) {
        EdgeItem& item = a_target.items[i];
        item.first = a_newIndices[item.first];
        item.second = a_newIndices[item.second];
    }
}
