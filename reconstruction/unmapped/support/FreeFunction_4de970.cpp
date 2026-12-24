// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; 0xa54850 and 0x11f7740 (FreeFunction_a54850.cpp, FreeFunction_11f7740.cpp) repeat it.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4de970 ScatterTable4de970::~ScatterTable4de970
// CI hash: 0x4de970 ??1ScatterTable4de970@@QEAA@XZ
#include "FreeFunction_4de970.h"

// Releases the value of every used entry and marks the entry unused.
// inline: the destructor at 0x4de970 contains this body.
inline void ScatterTable4de970::DestroyEntries(EntryType* a_table)
{
    EntryType* entry = a_table;
    std::uint32_t left = uiSize;
    while (left--) {
        if (entry->pNext) {
            Discard_4df900(&entry->Key, &entry->Value);
            entry->pNext = nullptr;
            entry->Value.~BSTSmartPointer();
        }
        ++entry;
    }
}

// Destroys the entries, gives their block back and leaves the table empty.
ScatterTable4de970::~ScatterTable4de970()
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
