// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Unlock has the branches of the community body; no other is known
// SkyrimVM: EXE_RTTI
// BSSpinLock, owningThread, lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ProcessScriptReloadQueue, SkyrimVM::ReloadScripts, ReloadEntries, ScriptReloadBatch, ScriptReloadQueue, ReloadEntry, scriptName, next, ScriptReloadQueue::TakePending, g_reloadListEnd, g_memoryContext_tls_0x768, kScriptMemoryContext, MemoryContext, UpdateLockGuard, ReloadEntries::SwapField, ReloadEntries::size, capacity, freeCount, lastFree, sentinel, entries: GUESS(low); table fields
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:62 resembles MemoryContext::MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:63 resembles MemoryContext::~MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same branches as the community body, as in bscore/BSSpinLock.h
#pragma once

#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the unwind tables of the target have no entry for this call.
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread != GetCurrentThreadId()) {
            return;
        }
        if (lockCount == 1) {
            owningThread = 0;
            // Full fence publishes the released owner.
            _mm_mfence();
            // Atomic exchange releases the lock word.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // The atomic release updates the shared count.
            _InterlockedDecrement(&lockCount);
        }
    }

    unsigned long owningThread; // 00
    long lockCount; // 04
};

class UpdateLockGuard
{
public:
    // Owns a lock already acquired by the caller.
    explicit UpdateLockGuard(BSSpinLock* lock) noexcept : lock(lock) {}

    ~UpdateLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock; // 00
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// One script name in the table.
struct ReloadEntry
{
    const char* scriptName;  // 00
    ReloadEntry* next;       // 08; null while the entry is unused
};

// Marks the end of every chain of entries.
extern const ReloadEntry g_reloadListEnd;

// A hash table of script names without the word of its allocator.
struct ReloadEntries
{
    ReloadEntries() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_reloadListEnd), entries(nullptr) {}
    ~ReloadEntries();  // callee at 0x383a40

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    const ReloadEntry* sentinel;  // 10
    std::uint64_t unk18;          // 18
    ReloadEntry* entries;         // 20

    void Swap(ReloadEntries& other)
    {
        SwapField(capacity, other.capacity);
        SwapField(freeCount, other.freeCount);
        SwapField(lastFree, other.lastFree);
        SwapField(sentinel, other.sentinel);
        SwapField(entries, other.entries);
    }

    std::uint32_t size() const { return capacity - freeCount; }

private:
    template<class T>
    static void SwapField(T& destination, T& source)
    {
        const T previous = destination;
        destination = source;
        source = previous;
    }
};

struct ScriptReloadBatch
{
    std::uint64_t unk00;  // 00
    ReloadEntries list;   // 08
};
static_assert(sizeof(ScriptReloadBatch) == 0x30, "ScriptReloadBatch size");

class ScriptReloadQueue
{
public:
    // noexcept: the unwind tables of the target have no entry for this call; without it the compiler writes one.
    static ScriptReloadQueue* GetSingleton() noexcept;

    static void TakePending(ScriptReloadBatch& pending)
    {
        auto& queue = *GetSingleton();
        auto& queued = queue.batch.list;
        queue.lock.Lock();
        UpdateLockGuard guard(&queue.lock);
        pending.list.Swap(queued);
    }

    std::uint8_t unk00[0x8];
    BSSpinLock lock; // 08
    ScriptReloadBatch batch; // 10
};

class SkyrimVM
{
public:
    void ProcessScriptReloadQueue();
    void ReloadScripts(const ScriptReloadBatch& batch, bool preserveState);
};
