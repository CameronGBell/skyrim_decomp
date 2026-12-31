// Source exposure: mixed (community declarations, sibling code, symbol and type names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptFoundCallback_9eee20, Found, lock, names, a_unused, a_name, a_id, name, length, a_key, extension: GUESS(low) STANDIN
// ResourceID9eee20, file, ext, dir: GUESS(low) STANDIN; the parts of a resource name as checksums
// NameTable9eee20, Insert, SetAt, SpinLock9eee20, SpinLockGuard9eee20, CopyText17c91f0, kText17f7030: GUESS(low) STANDIN
// AutoMemContext, BSFixedString, BSFixedStringCI, BSTScatterTable, ScatterTableTraits_383480, NoOpPreviousValueFunctor: from the included headers, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "FreeFunction_549640.h"
#include "ScatterTableTraits_383480.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) int CopyText17c91f0(char* a_to, std::size_t a_size, const char* a_from);  // import at 0x17c91f0

extern const char kText17f7030[];  // text at 0x17f7030

// The checksums that stand for the name of a resource.
struct ResourceID9eee20
{
    explicit ResourceID9eee20(const char* a_name);  // callee at 0xed3e80

    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};
static_assert(sizeof(ResourceID9eee20) == 0x0C, "ResourceID9eee20 size");

// A lock that its owning thread can take more than once.
class SpinLock9eee20
{
public:
    // noexcept: the exception map has no state for taking the lock.
    void Lock(std::uint32_t a_unk1) noexcept;  // callee at 0x1b4d80

    // Gives back one hold of the calling thread.
    void Unlock()
    {
        // the owner is read after everything the lock protects
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // the owner is cleared before the lock is given up
                _mm_mfence();
                // other threads wait on the count
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // other threads wait on the count
                _InterlockedDecrement(&count);
            }
        }
    }

    std::uint32_t owner;  // 00
    long          count;  // 04
};
static_assert(sizeof(SpinLock9eee20) == 0x08, "SpinLock9eee20 size");

// Holds a lock for the length of a scope.
class SpinLockGuard9eee20
{
public:
    explicit SpinLockGuard9eee20(SpinLock9eee20& a_lock) : lock(&a_lock) { lock->Lock(0); }

    ~SpinLockGuard9eee20()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock9eee20* lock;  // 00
};

// The set passes its key for both arguments. The value argument is unused.
class NameTable9eee20 : public BSTScatterTable<ScatterTableTraits_383480>
{
public:
    bool Insert(const BSFixedStringCI& a_key)
    {
        NoOpPreviousValueFunctor previous;
        return SetAt(a_key, a_key, previous);
    }

    bool SetAt(const BSFixedString& a_key, const BSFixedString& a_value, NoOpPreviousValueFunctor& a_previous);  // callee at 0x383480
};

// Collects the names of the script files that a search finds.
class ScriptFoundCallback_9eee20
{
public:
    virtual ~ScriptFoundCallback_9eee20();                                                  // 00
    virtual void Found(void* a_unused, const char* a_name, const ResourceID9eee20* a_id);  // 01; compared: 0x9eee20

    SpinLock9eee20  lock;   // 08
    std::uint64_t   unk10;  // 10
    NameTable9eee20 names;  // 18
};
static_assert(offsetof(ScriptFoundCallback_9eee20, lock) == 0x08, "ScriptFoundCallback_9eee20::lock offset");
static_assert(offsetof(ScriptFoundCallback_9eee20, names) == 0x18, "ScriptFoundCallback_9eee20::names offset");
