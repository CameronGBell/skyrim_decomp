// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through FxDelegate_117b0c0.h and GString.h).
// Code origin: the function is original, from the pinned image listing; the types come from the merged FxDelegate_117b0c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x117b660 FxDelegate::CallbackHash::SetCapacity
// CI hash: 0x117b660 ?SetCapacity@CallbackHash@FxDelegate@@QEAAXPEAX_K@Z
// Adapted bodies: none
#include "FxDelegate_117b660.h"

#include <cmath>
#include <cstring>

// Moves the entries into a new block. The number of entries is raised to a power of two, 8 at least.
void FxDelegate::CallbackHash::SetCapacity(void* a_memAddr, std::size_t a_capacity)
{
    if (a_capacity == 0) {
        Clear();
        return;
    }

    std::size_t capacity;
    if (a_capacity < kMinCapacity) {
        capacity = kMinCapacity;
    } else {
        capacity = std::size_t(1) << static_cast<int>(std::logf(static_cast<float>(a_capacity - 1)) * kPerLogOfTwo + 1.0f);
    }

    CallbackHash newHash;
    GAllocInfo   info;
    info.statId = kStatId;
    newHash.table = static_cast<CallbackTable*>(g_globalHeap3275ae0->Alloc(offsetof(CallbackTable, entries) + capacity * sizeof(CallbackEntry), &info));
    newHash.table->entryCount = 0;
    newHash.table->sizeMask = capacity - 1;
    // NOTE: a signed index; the unsigned forms that were tried do not match.
    for (std::ptrdiff_t i = 0; i != static_cast<std::ptrdiff_t>(capacity); ++i) {
        newHash.table->entries[i].next = CallbackEntry::kEmpty;
    }

    if (table) {
        const std::size_t sizeMask = table->sizeMask;
        for (std::size_t i = 0; i <= sizeMask; ++i) {
            if (!table->entries[i].IsEmpty()) {
                CallbackEntry* const    entry = &table->entries[i];
                const StringData* const name = entry->node.key.GetData();
                newHash.Add(a_memAddr, entry->node, GString::BernsteinHashFunction(name->text, std::strlen(name->text)));
                entry->Clear();
            }
        }
        g_globalHeap3275ae0->Free(table);
    }
    table = newHash.table;
    newHash.table = nullptr;
}
