// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSSpinLockGuard_9c2260.h, bscore/BSTScatterTable.h, and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: global operator new follows reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h:39 (MIT).
// Log_9c33f0, LogTableTraits_9c33f0, LogTable_9c33f0, Timer_9c33f0, Profiler_9c33f0, kStackFormat_9c33f0, kStartFormat_9c33f0, g_profileDir_9c33f0, g_perfFreq_9c33f0, StartStackLog_9c33f0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, KeyType, ValueType, EntryType, HashPolicy, StorageType, Find, SetAt, GetTime, Update, startTime, elapsedMs, lock, logs, unk40_98, timer, Write, a_size, a_name, a_dir, a_arg3, a_arg4, a_bufSize, a_msg, a_arg2, a_key, a_val, a_tick, a_self, a_stackId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>

#include "../../bscore/BSSpinLockGuard_9c2260.h"
#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/MemoryManager.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct Log_9c33f0
{
    Log_9c33f0(const char* a_name, const char* a_dir, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_bufSize);  // external: 0xff9ac0
    void Write(const char* a_msg, std::uint32_t a_arg2);  // external: 0xffa1a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(Log_9c33f0) == 0x58, "Log_9c33f0 size");

struct LogTableTraits_9c33f0
{
    using KeyType = std::uint32_t;
    using ValueType = Log_9c33f0*;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};

struct LogTable_9c33f0 : BSTScatterTable<LogTableTraits_9c33f0>
{
    Log_9c33f0* Find(std::uint32_t a_key) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext != nullptr) {
                do {
                    if (entry->Key == a_key) {
                        return entry->Value;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return nullptr;
    }

    bool SetAt(const std::uint32_t& a_key, Log_9c33f0* a_val)
    {
        NoOpPreviousValueFunctor sink;
        return SetAtImpl(a_key, a_val, sink);
    }
};
static_assert(sizeof(LogTable_9c33f0) == 0x28, "LogTable_9c33f0 size");

struct Timer_9c33f0
{
    std::int64_t GetTime();                     // external: 0xce8430
    void         Update(std::uint32_t a_tick);  // external: 0xce36b0

    std::uint64_t unk00;      // 00
    std::int64_t  startTime;  // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint32_t elapsedMs;  // 20
};
static_assert(offsetof(Timer_9c33f0, startTime) == 0x08, "Timer_9c33f0::startTime offset");
static_assert(offsetof(Timer_9c33f0, elapsedMs) == 0x20, "Timer_9c33f0::elapsedMs offset");

struct Profiler_9c33f0
{
    std::uint64_t   unk00;         // 00
    BSSpinLock      lock;          // 08
    std::uint64_t   unk10;         // 10
    LogTable_9c33f0 logs;          // 18
    std::uint64_t   unk40_98[12];  // 40
    Timer_9c33f0    timer;         // A0
};
static_assert(offsetof(Profiler_9c33f0, lock) == 0x08, "Profiler_9c33f0::lock offset");
static_assert(offsetof(Profiler_9c33f0, logs) == 0x18, "Profiler_9c33f0::logs offset");
static_assert(offsetof(Profiler_9c33f0, timer) == 0xA0, "Profiler_9c33f0::timer offset");

extern const char  kStackFormat_9c33f0[];  // external: 0x198c360
extern const char  kStartFormat_9c33f0[];  // external: 0x198c370
extern const char* g_profileDir_9c33f0;    // external: 0x20bca30
extern float       g_perfFreq_9c33f0;      // external: 0x32755e0

void StartStackLog_9c33f0(Profiler_9c33f0* a_self, std::uint32_t a_stackId);  // compared: 0x9c33f0
