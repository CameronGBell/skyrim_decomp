// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/ASConstString_d36040.h names a string node, and bscore/MemoryContextImpl_d7d810.h, whose labels there cite CommonLibSSE-NG, names the heap).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c880 (unmapped/support/Ownerd1c880_d1c880): source copied, names replaced by placeholders.
// 0xd45370 Ownerd45370::Cleard45370
// CI hash: 0xd45370 ?Cleard45370@Ownerd45370@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "../../thirdparty/scaleform/ASConstString_d36040.h"
#include "Ownerd45370_d45370.h"

// guess: empties every slot that holds a string (giving the string back and marking the slot empty), then frees the table block and clears the pointer; does nothing when there is no table.
void Ownerd45370::Cleard45370()
{
    if (table) {
        const std::uint64_t last = table->sizeMask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            StringTableEntryd45370& entry = table->entries[i];
            if (entry.next != kEmptyEntryd45370) {
                entry.key->Release();
                entry.next = kEmptyEntryd45370;
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
