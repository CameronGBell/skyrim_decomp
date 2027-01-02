// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the Fallout 4 sibling's removal of a table entry while walking; further sources through the included headers, which name them).
// Code origin: drafted from the pinned image listing except RemoveAtImpl, which is adapted as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveAtImpl follows BSTScatterTableBase::RemoveAtImpl, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:176 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:176 (RemoveAtImpl; adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_f4.cpp:170 (ClearAliases of the later game, whose quest keeps its handles in arrays; only names taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_6_f4.cpp:494 resembles RemoveAtImpl (read for comparison; the same body as the file above; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_a_f4.cpp:937 resembles RemoveAtImpl (read for comparison; the same body as the file above; nothing was adapted from it; CC0-1.0)
// RemoveAtImpl, BGSRefAlias::RemoveFromRef, IOManager::CancelTask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger gives the name CancelTask to 0xfc2f60, not to the callee here
// IOManager, BSTaskManager: EXE_RTTI; partial views; only the first base of BSTaskManager has a table at its start, and it is left out
// BGSDynamicPersistenceManager::DemoteAll: GUESS(low); the merged unmapped/support/ReferencePromoter_2048d0.h calls it PromoteAll, but CrashLogger names the callee 0x204ba0, which its merged body runs for each reference, DemoteReference; the merged world/BGSLocation_29a270.h calls it ReleaseArray
// BGSRefAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSDynamicPersistenceManager: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// kQuestRuntimeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceListLock2057e0, AsRefAlias, NextOccupied, g_refAliasTypeName31e0290, g_ioManager331f570, g_persistence219e5b8: GUESS(low)
// a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of such a parameter in the community classes
// a_handle, a_task, a_arg, a_references, a_alias, a_entry, a_end, a_map, a_place, Map, Entry, table, entry, next, home, found, result: GUESS(low)
// TESQuest, BGSBaseAlias, BGSStoryEvent, QueuedPromoteQuestTask, TESObjectREFR: declared and labelled in the included skyrim_shared/quest/TESQuest_3d4830.h
#pragma once

#include <cstdint>

#include "TESQuest_3d4830.h"

// An alias that stands for a placed object.
class BGSRefAlias : public BGSBaseAlias
{
public:
    void RemoveFromRef(ObjectRefHandle a_handle) const;  // callee at 0x3a0210; takes the handle by value as in the cited sibling, the merged BGSRefAlias_3a0210.h by reference
};

// Hands tasks out to threads. Partial view.
class BSTaskManager
{
public:
    virtual ~BSTaskManager();  // 00
};

// Runs the tasks that load files.
class IOManager : public BSTaskManager
{
public:
    void CancelTask(QueuedPromoteQuestTask* a_task, void* a_arg);  // callee at 0xfc2e10
};

// Keeps references loaded for the forms that need them.
class BGSDynamicPersistenceManager
{
public:
    void DemoteAll(const BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>& a_references, TESForm* a_owner);  // callee at 0x2048d0
};

// Holds the lock on references that other threads may still pick up, for its lifetime.
class ReferenceListLock2057e0
{
public:
    ReferenceListLock2057e0();   // callee at 0x2057e0
    ~ReferenceListLock2057e0();  // callee at 0x205810
};

// The change flag for what a running quest has to keep in a save.
constexpr std::uint32_t kQuestRuntimeData = 1 << 28;

extern const BSFixedString           g_refAliasTypeName31e0290;  // rva: 0x31e0290
extern IOManager*                    g_ioManager331f570;         // rva: 0x331f570
extern BGSDynamicPersistenceManager* g_persistence219e5b8;       // rva: 0x219e5b8

// The alias as a reference alias, or null when there is none or it is of another type.
inline BGSRefAlias* AsRefAlias(BGSBaseAlias* a_alias)
{
    BGSRefAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
        result = static_cast<BGSRefAlias*>(a_alias);
    }
    return result;
}

// The first used entry from a place on, or the end.
template <class Entry>
inline Entry* NextOccupied(Entry* a_entry, const Entry* a_end)
{
    bool found = false;
    while (!found && a_entry < a_end) {
        if (a_entry->pNext) {
            found = true;
        } else {
            ++a_entry;
        }
    }
    return a_entry;
}

// Takes the entry at a place out of a map and gives the place of the next used entry.
template <class Map>
inline typename Map::Iterator RemoveAtImpl(Map& a_map, const typename Map::Iterator& a_place)
{
    using Entry = typename Map::EntryType;

    auto&  table = a_map.table;
    Entry* entry = a_place.cur;
    if (entry) {
        Entry* next = entry->pNext;
        if (next) {
            if (next == table.pSentinel) {
                // the last of its chain: the entry before it becomes the last one
                Entry* home = &table.kStorage.pTable[Map::Table::HashOf(entry->Key) & (table.uiSize - 1)];
                if (home != entry) {
                    while (home->pNext != entry) {
                        home = home->pNext;
                    }
                    home->pNext = table.pSentinel;
                }
                next = entry;
                ++entry;
            } else {
                // the next one of the chain moves into its place, where the walk may still have to go
                entry->Key = next->Key;
                entry->Value = next->Value;
                entry->pNext = next->pNext;
                if (next < entry) {
                    ++entry;
                }
            }
            next->pNext = nullptr;
            ++table.uiFree;
        }
        entry = NextOccupied(entry, a_place.endPtr);
    }
    return typename Map::Iterator(entry, a_place.endPtr);
}
