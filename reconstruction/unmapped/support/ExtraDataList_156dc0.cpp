// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156dc0 ExtraDataList::AddExtraDataUnsafe
// Adapted bodies: none.
#include "ExtraDataList_156dc0.h"
#include <cstring>

// Appends an extra-data node to the list tail and marks its type bit in the presence bitset.
ExtraDataNode* ExtraDataList::AddExtraDataUnsafe(ExtraDataNode* a_extra)
{
    std::uint32_t type = a_extra->GetType();
    ExtraDataNode* cur = head;
    if (cur != nullptr) {
        while (cur->next != nullptr) {
            cur = cur->next;
        }
        cur->next = a_extra;
    } else {
        head = a_extra;
    }

    std::uint32_t byteIndex = type >> 3;
    if (byteIndex < sizeof(ExtraPresenceBits)) {
        if (presence == nullptr) {
            if (g_extraMemState != 2) {
                g_extraMemManager.EnsureInit(&g_extraMemState);
            }
            presence = static_cast<ExtraPresenceBits*>(
                g_extraMemManager.Alloc(sizeof(ExtraPresenceBits), 0, false));
            std::memset(presence->bits, 0, sizeof(ExtraPresenceBits));
        }
        presence->bits[byteIndex] |= static_cast<std::uint8_t>(1u << (type & 7u));
    }

    return a_extra;
}
