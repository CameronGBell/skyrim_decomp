// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62ac20 VisitSaveFiles62ac20
// CI hash: 0x62ac20 ?VisitSaveFiles62ac20@@YAXPEBDAEAUSaveFileVisitor_62a300@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_62ac20.h"

namespace
{
    // Whether the table has an entry for the key.
    inline bool HasKey(const NameTable62ac20& a_table, const Key_62b390& a_key)
    {
        const std::uint32_t hash = NameTable62ac20::HashOf(a_key);
        if (a_table.kStorage.pTable) {
            const NameTable62ac20::EntryType* entry = &a_table.kStorage.pTable[hash & (a_table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != a_table.pSentinel);
            }
        }
        return false;
    }
}

void VisitSaveFiles62ac20(const char* a_pattern, SaveFileVisitor_62a300& a_visitor)
{
    if (GetSaveDataSystemUtility()->Function159ab20()) {
        const std::uint32_t count = GetSaveDataSystemUtility()->Unk_0C(a_pattern, nullptr, 0);
        if (count) {
            SaveEntryArray62b820 entries(count, count);
            GetSaveDataSystemUtility()->Unk_0C(a_pattern, entries.QEntries(), count);
            for (std::uint32_t i = 0; i < count; ++i) {
                BSSaveDataSystemUtility::Entry& entry = entries.QEntries()[i];
                const char* const               text = Function159af20(&entry);
                // literal: OBSERVED; empty string
                BSFixedString                   name(text ? text : "");  // a file without a name gets the empty one
                Key_62b390                      key;
                key.unk00 = Function159aea0(&entry);
                key.unk04 = entry.isModded != 0;
                if (key.unk00 && name.HasValue()) {
                    if (!HasKey(a_visitor.manager->characterNames, key)) {
                        if (key.unk04 & 1) {
                            Function62e960(&name);
                        }
                        NoOpPreviousValueFunctor noop;
                        // The table gets a copy of its own; guess: the original has a setter that takes the name by value.
                        a_visitor.manager->characterNames.SetAtImpl(key, BSFixedString(name), noop);
                    }
                }
            }
        }
    }
}
