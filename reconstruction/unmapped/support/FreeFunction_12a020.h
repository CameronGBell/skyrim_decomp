// Source exposure: mixed (the pinned image listing; declarations of the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12a020, Entry_12a020, g_enabled_12a020, g_entries_12a020, g_memMgr_12a020, g_memMgrState_12a020, EnsureMemMgr_12a020, AllocateMemMgr_12a020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray_ce0a20.h"

extern bool          g_enabled_12a020;      // rva: 0x369aca2
extern std::uint32_t g_memMgrState_12a020;  // rva: 0x369ac98
extern std::uint8_t  g_memMgr_12a020[];     // rva: 0x369a810

void  EnsureMemMgr_12a020(void* a_mgr, std::uint32_t* a_state);                                         // callee at 0xcde810
void* AllocateMemMgr_12a020(void* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_alignUsed);  // callee at 0xcde250

struct Entry_12a020
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_12a020 != 2u) {
            EnsureMemMgr_12a020(g_memMgr_12a020, &g_memMgrState_12a020);
        }
        return AllocateMemMgr_12a020(g_memMgr_12a020, a_size, 0u, false);
    }

    Entry_12a020(std::int32_t a_key, std::function<void()> a_callback, std::int32_t a_priority, std::uint64_t a_owner)
        : key(a_key)
        , callback(a_callback)
        , priority(a_priority)
        , owner(a_owner)
        , next(nullptr)
    {
    }

    std::int32_t          key;       // 00
    std::function<void()> callback;  // 08
    std::int32_t          priority;  // 48
    std::uint64_t         owner;     // 50
    Entry_12a020*         next;      // 58
};
static_assert(sizeof(Entry_12a020) == 0x60, "Entry_12a020 size");
static_assert(offsetof(Entry_12a020, priority) == 0x48, "Entry_12a020::priority offset");
static_assert(offsetof(Entry_12a020, owner) == 0x50, "Entry_12a020::owner offset");
static_assert(offsetof(Entry_12a020, next) == 0x58, "Entry_12a020::next offset");

extern BSTArray<Entry_12a020*, BSTArrayHeapAllocator> g_entries_12a020;  // rva: 0x369ae78

void Function12a020(std::int32_t a_key, std::function<void()> a_callback, std::int32_t a_priority, std::uint64_t a_owner);  // compared: 0x12a020
