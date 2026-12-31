// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search follows the merged 0xf00a70 (reconstruction/gamebryo/nimain/NiDefaultAVObjectPalette_f00a70.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfd2a70 BSStream_fd2a70::ResolveLink
// CI hash: 0xfd2a70 ?ResolveLink@BSStream_fd2a70@@QEAAPEAVNiObject@@_K@Z
// Adapted bodies: the search, from the merged 0xf00a70 (reconstruction/gamebryo/nimain/NiDefaultAVObjectPalette_f00a70.cpp)
#include "BSStream_fd2a70.h"

// The object a stored number stands for, or null when there is no table, no number or no such object.
NiObject* BSStream_fd2a70::ResolveLink(std::uint64_t a_linkId)
{
    NiObject* result = nullptr;
    LinkTablefd2a70* table = links;
    if (table != nullptr && a_linkId != 0) {
        std::uint32_t hash;
        HashLinkIdce2240(&hash, a_linkId, 0);
        if (table->entries != nullptr) {
            const LinkEntryfd2a70* entry = &table->entries[hash & (table->capacity - 1)];
            if (entry->next != nullptr) {
                bool found = false;
                do {
                    if (entry->linkId == a_linkId) {
                        result = entry->object;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != table->sentinel);
            }
        }
    }
    return result;
}
