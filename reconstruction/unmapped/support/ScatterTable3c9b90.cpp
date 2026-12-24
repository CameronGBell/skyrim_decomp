// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through NiPointer.h and BSTScatterTableKernel_12b7770.h, sibling code and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; 0x1079790 and 0x1079900 (ScatterTable1079790.cpp, ScatterTable1079900.cpp) repeat it.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c9b90 ScatterTable3c9b90::ConditionalRemoveAt
// CI hash: 0x3c9b90 ?ConditionalRemoveAt@ScatterTable3c9b90@@QEAA_NPEAU?$BSTScatterTableEntry@VKey3c9b90@@V?$NiPointer@VCountedObject3c9b90@@@@UBSTScatterTableDefaultKVStorage@@@@IAEBVKey3c9b90@@AEAUAlwaysMatchExtractValueFunctor@1@@Z
#include "ScatterTable3c9b90.h"

#include <cstring>

// Finds the entry for a_key, hands its value to a_functor and takes the entry out of its chain; tells whether it did.
bool ScatterTable3c9b90::ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key3c9b90& a_key, AlwaysMatchExtractValueFunctor& a_functor)
{
    bool removed = false;
    if (a_table) {
        EntryType* entry = &a_table[a_hash & (uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            bool found = false;
            do {
                if (entry->Key == a_key) {
                    found = true;
                    removed = a_functor(entry->Key, entry->Value);
                    if (removed) {
                        EntryType* const next = entry->pNext;
                        if (next == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            entry->pNext = nullptr;
                            entry->Value.~NiPointer();
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            entry->pNext = nullptr;
                            entry->Value.~NiPointer();
                            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                            next->pNext = nullptr;
                        }
                        ++uiFree;
                    }
                } else {
                    previous = entry;
                    entry = entry->pNext;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return removed;
}
