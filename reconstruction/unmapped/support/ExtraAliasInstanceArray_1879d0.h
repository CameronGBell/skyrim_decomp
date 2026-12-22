// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// ExtraAliasInstanceArray: CRASHLOGGER_PDB(59818@2026.10.24)
// AliasReadWriteLock, AliasReadLockGuard, AliasEntry, AliasArrayAlloc, AliasArrayBase, AliasEntryArray, AliasInstance, AliasInstanceList, LockForRead, UnlockForRead, MatchesTarget, QBuffer, FindAlias, lock, data, capacity, unk0C, size, unk00, entries, aliases, readLock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AliasReadWriteLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(AliasReadWriteLock) == 0x08, "AliasReadWriteLock size");

struct AliasReadLockGuard
{
    explicit AliasReadLockGuard(AliasReadWriteLock* targetLock)
        : lock(targetLock)
    {
        lock->LockForRead();
    }

    ~AliasReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    AliasReadWriteLock* lock;
};

struct AliasEntry
{
    bool MatchesTarget(void* target);
};

struct AliasArrayAlloc
{
    void* QBuffer() { return data; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(AliasArrayAlloc) == 0x10, "AliasArrayAlloc size");

struct AliasArrayBase
{
    std::uint32_t size;
};

struct AliasEntryArray : AliasArrayAlloc, AliasArrayBase
{
    AliasEntry*& operator[](std::uint32_t index)
    {
        return static_cast<AliasEntry**>(QBuffer())[index];
    }
};
static_assert(offsetof(AliasEntryArray, size) == 0x10, "AliasEntryArray::size offset");

struct AliasInstance
{
    std::uint8_t unk00[0x10];
    AliasEntryArray* entries;
};
static_assert(offsetof(AliasInstance, entries) == 0x10, "AliasInstance::entries offset");

struct AliasInstanceList : AliasArrayAlloc, AliasArrayBase
{
    AliasInstance*& operator[](std::uint32_t index)
    {
        return static_cast<AliasInstance**>(QBuffer())[index];
    }
};
static_assert(offsetof(AliasInstanceList, size) == 0x10, "AliasInstanceList::size offset");
static_assert(sizeof(AliasInstanceList) == 0x18, "AliasInstanceList size");

class ExtraAliasInstanceArray
{
public:
    AliasEntry* FindAlias(void* target);  // compared: 0x1879d0

    std::uint8_t unk00[0x10];
    AliasInstanceList aliases;
    AliasReadWriteLock readLock;
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, readLock) == 0x28, "ExtraAliasInstanceArray::readLock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
