// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through NiFormArray.h, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESIdleManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IdleFileEntry, IdleEntryTable, IdleEntryMap, NoPreviousValue: GUESS(low) STANDIN; the table's insertion is the merged ScatterTable_3ba5f0, its lookup at 0x3bb040 is merged in UIntMap1f5830.h, which treats the name's address as a 64-bit number
// AddEntry, FindEntry, Find, SetAt, SetAtImpl, a_name, a_key, a_value, a_previous, a_size, name, entry, previous, idles, looseIdles, map, table, unk00, g_nextActionIndex31e0170: GUESS(low)
// BSFixedString, MemoryManager, NiFormArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiFormArray.h"

// The index that the next action form gets, which is also how many there are; the name of the merged ConcreteFormFactory_388e10.h.
extern std::uint32_t g_nextActionIndex31e0170;  // data at 0x31e0170

// The idles kept under one name. The first array has room for one idle per action; that its places are action indices is a guess.
class IdleFileEntry
{
public:
    IdleFileEntry(const BSFixedString& a_name) : name(a_name)
    {
        idles.Reallot(g_nextActionIndex31e0170);
        idles.step = 1;  // the constructor of the array sets the same; the original stores it again
        looseIdles.Reallot(1);
        looseIdles.step = 1;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiFormArray   idles;       // 00
    NiFormArray   looseIdles;  // 20
    BSFixedString name;        // 40
};
static_assert(sizeof(IdleFileEntry) == 0x48, "IdleFileEntry size");

// The last argument of the insertion, without data. What the insertion does with it is not known here.
struct NoPreviousValue
{
};

class IdleEntryTable
{
public:
    bool SetAtImpl(const BSFixedString& a_key, IdleFileEntry* const& a_value, NoPreviousValue& a_previous);  // callee at 0x3ba5f0
};

// The entries by name. Only the start is known here.
class IdleEntryMap
{
public:
    bool Find(const BSFixedString& a_key, IdleFileEntry*& a_value) const;  // callee at 0x3bb040

    void SetAt(const BSFixedString& a_key, IdleFileEntry* a_value)
    {
        NoPreviousValue previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    std::uint64_t  unk00;  // 00
    IdleEntryTable table;  // 08
};

// A partial view: only what lies before and at the map.
class TESIdleManager
{
public:
    // Gives the entry with the name, or null. An empty name has none.
    IdleFileEntry* FindEntry(const BSFixedString& a_name) const
    {
        IdleFileEntry* entry = nullptr;
        if (a_name.value && *a_name.value) {
            map.Find(a_name, entry);
        }
        return entry;
    }

    IdleFileEntry* AddEntry(const BSFixedString& a_name);  // compared: 0x3b9ce0

    std::uint64_t unk00;  // 00
    IdleEntryMap  map;    // 08
};
static_assert(offsetof(TESIdleManager, map) == 0x08, "TESIdleManager::map offset");
