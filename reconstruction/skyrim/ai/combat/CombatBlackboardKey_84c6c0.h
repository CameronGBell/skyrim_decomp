// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; names from the 2013 linker map; community headers through BSFixedString.h and the other merged headers included).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKeyBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view without name, see the last line here
// GetObjectSize, CreateObject, DestroyObject, GetName, SaveObject, LoadObject, name: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardKey, AITimer: EXE_RTTI
// AddKey, QInstance, BGSSaveGameBuffer, BGSLoadGameBuffer: SYMBOLS(tesv-2013-map); so are the parameters of the virtual functions, which the PDB gives without their types
// CombatBlackboardManager_84c6c0: STANDIN SYMBOLS(tesv-2013-map); the map's CombatBlackboardManager. The merged CombatBlackboardManager_810930.h declares that class without its key map and without the counters its constructor clears
// CombatBlackboardKeyMap, CombatBlackboardFlagMap: GUESS(low); each stands for a BSTHashMap itself, whose merged template declares no constructor; the map names them from BSFixedString to const CombatBlackboardKeyBase* and from unsigned int to const CombatBlackboardFlag*
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the merged header BSFixedString.h
// BSTHashMap, BSTScatterTableBase, KillTable, Key810d20, Value810d20: from the merged header bsscript/Key810d20.h and those it includes, labelled there
// keys, flags, g_scatterSentinel20b96e4, g_scatterSentinel20b96e8: GUESS(low)
// The PDB type puts name in CombatBlackboardKeyBase. Here it belongs to the template: the destructor of the base at 0x810230 leaves it alone.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/MemoryContextScope.h"
#include "../../../bsscript/Key810d20.h"

class AITimer;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

// The end marks of the two tables. Chains are compared with their addresses; nothing reads an entry there.
extern const std::uint8_t g_scatterSentinel20b96e4[4];
extern const std::uint8_t g_scatterSentinel20b96e8[4];

class CombatBlackboardKeyBase;

// The keys by name. The merged map type has the members; this adds the constructor. The destructor of its table is at 0x810ea0.
class CombatBlackboardKeyMap : public BSTHashMap<BSFixedString, const CombatBlackboardKeyBase*>
{
public:
    CombatBlackboardKeyMap()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = reinterpret_cast<BSTScatterTableBase<BSFixedString, const CombatBlackboardKeyBase*>::Entry*>(
            const_cast<std::uint8_t*>(g_scatterSentinel20b96e8));
        table.entries = nullptr;
    }
};
static_assert(sizeof(CombatBlackboardKeyMap) == 0x30, "CombatBlackboardKeyMap size");
static_assert(offsetof(CombatBlackboardKeyMap, table) == 0x08, "CombatBlackboardKeyMap::table offset");

// The table of flags empties itself when it is destroyed, with the function that the merged bsscript/Key810d20.cpp defines at 0x810d20.
template <>
inline BSTScatterTableBase<Key810d20, Value810d20>::~BSTScatterTableBase()
{
    KillTable();
}

// The flags by bit value. Key810d20 and Value810d20 are the merged placeholders for this table's key and value, which the
// 2013 map gives as unsigned int and const CombatBlackboardFlag*.
class CombatBlackboardFlagMap : public BSTHashMap<Key810d20, Value810d20>
{
public:
    CombatBlackboardFlagMap()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = reinterpret_cast<BSTScatterTableBase<Key810d20, Value810d20>::Entry*>(
            const_cast<std::uint8_t*>(g_scatterSentinel20b96e4));
        table.entries = nullptr;
    }
};
static_assert(sizeof(CombatBlackboardFlagMap) == 0x30, "CombatBlackboardFlagMap size");
static_assert(offsetof(CombatBlackboardFlagMap, table) == 0x08, "CombatBlackboardFlagMap::table offset");

class CombatBlackboardKeyBase
{
public:
    CombatBlackboardKeyBase() {}
    virtual ~CombatBlackboardKeyBase();                                                  // 00, body at 0x810230
    virtual std::uint32_t GetObjectSize() const = 0;                                     // 01
    virtual void CreateObject(void* a_object) const = 0;                                 // 02
    virtual void DestroyObject(void* a_object) const = 0;                                // 03
    virtual const BSFixedString& GetName() const = 0;                                    // 04
    virtual void SaveObject(BGSSaveGameBuffer* a_buffer, void* a_object) const = 0;      // 05
    virtual void LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const = 0;      // 06
};

// Every blackboard key by name, and every blackboard flag. One instance is shared by all of them.
class CombatBlackboardManager_84c6c0
{
public:
    CombatBlackboardManager_84c6c0() {}

    static CombatBlackboardManager_84c6c0& QInstance()
    {
        static CombatBlackboardManager_84c6c0 instance;
        return instance;
    }

    void AddKey(const CombatBlackboardKeyBase* a_key);  // callee at 0x8108f0

    CombatBlackboardKeyMap  keys;   // 00
    CombatBlackboardFlagMap flags;  // 30
};
static_assert(offsetof(CombatBlackboardManager_84c6c0, flags) == 0x30, "CombatBlackboardManager_84c6c0::flags offset");
static_assert(sizeof(CombatBlackboardManager_84c6c0) == 0x60, "CombatBlackboardManager_84c6c0 size");

template <class T>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
public:
    explicit CombatBlackboardKey(const char* a_name) :
        name(a_name)
    {
        // Guess: 0x74 is the allocation context for combat data, which the map's entries belong to.
        MemoryContextScope context(0x74);
        CombatBlackboardManager_84c6c0::QInstance().AddKey(this);
    }

    ~CombatBlackboardKey() override;
    std::uint32_t GetObjectSize() const override;
    void CreateObject(void* a_object) const override;
    void DestroyObject(void* a_object) const override;
    const BSFixedString& GetName() const override;
    void SaveObject(BGSSaveGameBuffer* a_buffer, void* a_object) const override;
    void LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const override;

    BSFixedString name;  // 08
};
static_assert(sizeof(CombatBlackboardKey<AITimer>) == 0x10, "CombatBlackboardKey size");
