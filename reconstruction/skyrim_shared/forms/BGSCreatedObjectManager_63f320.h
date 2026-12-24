// Source exposure: mixed (CrashLogger PDB names; community headers through BSSpinLock.h; the pinned image listing and its run-time type information; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock comes from the shared bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_lock: GUESS(low); parameter names
// BGSCreatedObjectManager: EXE_RTTI
// BGSCreatedObjectManager::AddPoison, BGSCreatedObjectManager layout (potions, lock): CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, potions, poisons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor's null test is as the listing has it
// BSTSingletonSDM, weaponEnchantments, armorEnchantments: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCreatedObjectManager::BGSCreatedObjectManager: GUESS(low)
// BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, CreatedItemTable::CreatedItemTable, BGSCreatedObjectManager::unk00, a_sentinel, g_createdObjectManager, g_potionSentinel, g_queuedSentinel: GUESS(low)
// AlchemyItem: CRASHLOGGER_PDB(59818@2026.10.24); only forward-declared; the callee's result type as CrashLogger gives it
// CreatedItemTable, Function6404d0, Function640180, ItemFactory, a_effects, a_count, a_table, a_factory, a_isPoison, effects, count, unk00, unk08, capacity, free, good, sentinel, unk20, entries, unk98: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_3aa130.h"

class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

// A hash table of created items, laid out as the engine's scatter table.
struct CreatedItemTable
{
    // Starts with no entries, ending its chains at a_sentinel.
    explicit CreatedItemTable(void* a_sentinel) :
        capacity(0), free(0), good(0), sentinel(a_sentinel), entries(nullptr)
    {}

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    void* sentinel;          // 18
    std::uint64_t unk20;     // 20
    void* entries;           // 28
};
static_assert(sizeof(CreatedItemTable) == 0x30, "CreatedItemTable size");

// The created potion or poison; the pinned type is only named here.
class AlchemyItem;

// The routine that builds one new item when the table has none.
AlchemyItem* Function640180();
using ItemFactory = AlchemyItem* (*)();

// Finds or creates the item for the effect list in the table.
AlchemyItem* Function6404d0(void* a_effects, CreatedItemTable& a_table, void* a_count, ItemFactory a_factory, bool a_isPoison);

extern char g_potionSentinel[];  // chain end of the two item tables
extern char g_queuedSentinel[];  // chain end of the third table

class BGSCreatedObjectManager;
extern BGSCreatedObjectManager* g_createdObjectManager;

// The singleton base: keeps the global pointer to the one instance.
template <class T>
class BSTSingletonSDM
{
public:
    // Records the one instance.
    BSTSingletonSDM() { g_createdObjectManager = static_cast<T*>(this); }
    // Forgets the instance.
    ~BSTSingletonSDM() { g_createdObjectManager = nullptr; }
};

class BGSCreatedObjectManager : public BSTSingletonSDM<BGSCreatedObjectManager>
{
public:
    BGSCreatedObjectManager();  // compared: 0x63e520
    void AddPoison(void* effects, void* count);

    std::uint64_t unk00;                                         // 00
    BSTArray<void*, BSTArrayHeapAllocator> weaponEnchantments;  // 08
    BSTArray<void*, BSTArrayHeapAllocator> armorEnchantments;   // 20
    CreatedItemTable potions;  // 38
    CreatedItemTable poisons;  // 68
    CreatedItemTable unk98;    // 98
    BSSpinLock lock;           // C8
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
