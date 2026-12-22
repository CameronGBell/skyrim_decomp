// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/ASConstString_d36040.h names a string node, and bscore/MemoryContextImpl_d7d810.h, whose labels there cite CommonLibSSE-NG, names the heap).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c880 (unmapped/support/Ownerd1c880_d1c880): source copied, names replaced by placeholders.
// 0xd3f200 Ownerd3f200::Cleard3f200
// CI hash: 0xd3f200 ?Cleard3f200@Ownerd3f200@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "../../thirdparty/scaleform/ASConstString_d36040.h"
#include "Ownerd3f200_d3f200.h"

// guess: empties every slot that holds a string (giving the string back and marking the slot empty), then frees the table block and clears the pointer; does nothing when there is no table.
void Ownerd3f200::Cleard3f200()
{
    if (table) {
        const std::uint64_t last = table->sizeMask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            StringTableEntryd3f200& entry = table->entries[i];
            if (entry.next != kEmptyEntryd3f200) {
                entry.key->Release();
                entry.next = kEmptyEntryd3f200;
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
