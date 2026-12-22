// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SubtitleManager, SubtitleManager::KillSubtitles: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtitleAllocTagGuard, SubtitleUiStrings, SubtitleMessageQueue, SubtitleSpinLock, SubtitleSpinLockGuard, SubtitleFixedString, SubtitleEntry, SubtitleEntryArray, CreateSubtitleMessage, FreeSubtitleArray, AddMessage, Clear, g_subtitleTlsMemTag, g_subtitleMsgQueue, g_subtitleUiStrings, g_subtitleNullHandle, prevTag, hudNameA0, ownerThread, lockCount, text08, entries08, lock20, speakerHandle28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();  // 0x17c8440

extern __declspec(thread) std::uint32_t g_subtitleTlsMemTag;  // tls:0x768

extern std::uint32_t g_subtitleNullHandle;  // 0x219e55c

struct SubtitleAllocTagGuard
{
    explicit SubtitleAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_subtitleTlsMemTag)
    {
        g_subtitleTlsMemTag = a_tag;
    }

    ~SubtitleAllocTagGuard()
    {
        g_subtitleTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

struct SubtitleUiStrings
{
    std::uint8_t unk00[0xA0];  // 00
    void*        hudNameA0;    // A0
};
static_assert(offsetof(SubtitleUiStrings, hudNameA0) == 0xA0, "hudNameA0 offset");

struct SubtitleMessageQueue
{
    void AddMessage(void* a_menuName, std::uint32_t a_type, void* a_data);  // 0x1b47f0
};

extern SubtitleMessageQueue* g_subtitleMsgQueue;   // 0x21a05c0
extern SubtitleUiStrings*    g_subtitleUiStrings;  // 0x21a05c8

void* CreateSubtitleMessage(std::uint32_t a_cmd, void* a_arg);  // 0x98dab0

struct SubtitleSpinLock
{
    std::uint32_t ownerThread;  // 00
    long          lockCount;    // 04
};
static_assert(sizeof(SubtitleSpinLock) == 0x08, "SubtitleSpinLock size");

struct SubtitleSpinLockGuard
{
    explicit SubtitleSpinLockGuard(SubtitleSpinLock* a_lock);  // 0x199fa0

    ~SubtitleSpinLockGuard()
    {
        SubtitleSpinLock* const lk = lock;
        if (lk != nullptr) {
            // Load fence before checking the spinlock owner thread ID.
            _mm_lfence();
            if (lk->ownerThread == GetCurrentThreadId()) {
                if (lk->lockCount == 1) {
                    lk->ownerThread = 0u;
                    // Memory fence before releasing the final spinlock count.
                    _mm_mfence();
                    // Release the spinlock count from 1 back to 0 atomically.
                    _InterlockedCompareExchange(&lk->lockCount, 0, 1);
                } else {
                    // Decrement the nested spinlock recursion count atomically.
                    _InterlockedDecrement(&lk->lockCount);
                }
            }
        }
    }

    SubtitleSpinLock* lock;  // 00
};

struct SubtitleFixedString
{
    ~SubtitleFixedString();  // 0x10d6a0

    const char* data;  // 00
};
static_assert(sizeof(SubtitleFixedString) == 0x08, "SubtitleFixedString size");

struct SubtitleEntry
{
    std::uint64_t       unk00;   // 00
    SubtitleFixedString text08;  // 08
    std::uint8_t        unk10[0x10];  // 10
};
static_assert(offsetof(SubtitleEntry, text08) == 0x08, "text08 offset");
static_assert(sizeof(SubtitleEntry) == 0x20, "SubtitleEntry size");

void FreeSubtitleArray(SubtitleEntry** a_dataSlot);  // 0xce0ed0

struct SubtitleEntryArray
{
    void Clear()
    {
        SubtitleEntry* const cur = data;
        if (cur != nullptr) {
            const std::uint32_t n = count;
            for (std::uint32_t i = 0u; i < n; ++i) {
                cur[i].text08.~SubtitleFixedString();
            }
            FreeSubtitleArray(&data);
            count = 0u;
        }
    }

    SubtitleEntry* data;   // 00
    std::uint64_t  unk08;  // 08
    std::uint32_t  count;  // 10
    std::uint32_t  unk14;  // 14
};
static_assert(offsetof(SubtitleEntryArray, count) == 0x10, "count offset");
static_assert(sizeof(SubtitleEntryArray) == 0x18, "SubtitleEntryArray size");

class SubtitleManager
{
public:
    void KillSubtitles();  // compared: 0x984290

    std::uint64_t      unk00;            // 00
    SubtitleEntryArray entries08;        // 08
    SubtitleSpinLock   lock20;           // 20
    std::uint32_t      speakerHandle28;  // 28
};
static_assert(offsetof(SubtitleManager, entries08) == 0x08, "entries08 offset");
static_assert(offsetof(SubtitleManager, lock20) == 0x20, "lock20 offset");
static_assert(offsetof(SubtitleManager, speakerHandle28) == 0x28, "speakerHandle28 offset");
