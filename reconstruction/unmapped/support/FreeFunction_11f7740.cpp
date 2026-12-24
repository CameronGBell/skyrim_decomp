// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows 0x4de970 (FreeFunction_4de970.cpp).
// Adapted bodies: the compared destructor and its helpers, from 0x4de970 (unmapped/support/FreeFunction_4de970)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f7740 ScatterTable11f7740::~ScatterTable11f7740
// CI hash: 0x11f7740 ??1ScatterTable11f7740@@QEAA@XZ
#include "FreeFunction_11f7740.h"

// Releases the value of every used entry and marks the entry unused.
// inline: the destructor at 0x11f7740 contains this body.
inline void ScatterTable11f7740::DestroyEntries(EntryType* a_table)
{
    EntryType* entry = a_table;
    std::uint32_t left = uiSize;
    while (left--) {
        if (entry->pNext) {
            Discard_11f7ea0(&entry->Key, &entry->Value);
            entry->pNext = nullptr;
            entry->Value.~BSTSmartPointer();
        }
        ++entry;
    }
}

// Destroys the entries, gives their block back and leaves the table empty.
ScatterTable11f7740::~ScatterTable11f7740()
{
    if (storage.pTable) {
        DestroyEntries(storage.pTable);
        storage.Free();
        uiSize = 0;
        uiFree = 0;
        storage.pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
