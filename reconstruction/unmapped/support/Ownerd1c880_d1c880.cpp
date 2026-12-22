// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/ASConstString_d36040.h names a string node, and bscore/MemoryContextImpl_d7d810.h, whose labels there cite CommonLibSSE-NG, names the heap).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd1c880 Ownerd1c880::Cleard1c880
// CI hash: 0xd1c880 ?Cleard1c880@Ownerd1c880@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "../../thirdparty/scaleform/ASConstString_d36040.h"
#include "Ownerd1c880_d1c880.h"

// guess: empties every slot that holds a string (giving the string back and marking the slot empty), then frees the table block and clears the pointer; does nothing when there is no table.
void Ownerd1c880::Cleard1c880()
{
    if (table) {
        const std::uint64_t last = table->sizeMask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            StringTableEntryd1c880& entry = table->entries[i];
            if (entry.next != kEmptyEntryd1c880) {
                entry.key->Release();
                entry.next = kEmptyEntryd1c880;
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
