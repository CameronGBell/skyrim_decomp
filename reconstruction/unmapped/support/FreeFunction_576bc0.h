// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function576bc0, ReadWriteLock_576bc0, WriteLockGuard_576bc0, String_576bc0, Entry_576bc0, EntryArray_576bc0, Queue_576bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

struct ReadWriteLock_576bc0
{
    void LockForWrite();  // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

    std::uint32_t writerThread00;
    std::uint32_t lockCount04;
};

struct WriteLockGuard_576bc0
{
    explicit WriteLockGuard_576bc0(ReadWriteLock_576bc0& a_lock) : lock00(&a_lock)
    {
        lock00->LockForWrite();
    }

    ~WriteLockGuard_576bc0()
    {
        if (lock00) {
            lock00->UnlockForWrite();
        }
    }

    ReadWriteLock_576bc0* lock00;
};

struct String_576bc0
{
    ~String_576bc0();  // callee at 0x10d6a0

    const char* data00;
    std::uint16_t length08;
    std::uint16_t capacity0A;
};

static_assert(sizeof(String_576bc0) == 0x10, "String_576bc0 size");

struct Entry_576bc0
{
    void Execute(void* a_context, void* a_arg);  // callee at 0x577690

    String_576bc0 first00;
    String_576bc0 second10;
    std::shared_ptr<void> shared20;
    std::uint64_t unk30;
    std::function<void()> callback38;
    std::uint64_t unk78;
};

static_assert(offsetof(Entry_576bc0, second10) == 0x10, "second10 offset");
static_assert(offsetof(Entry_576bc0, shared20) == 0x20, "shared20 offset");
static_assert(offsetof(Entry_576bc0, callback38) == 0x38, "callback38 offset");
static_assert(sizeof(Entry_576bc0) == 0x80, "Entry_576bc0 size");

struct EntryArray_576bc0
{
    void FreeBuffer();  // callee at 0xce0ed0

    Entry_576bc0** begin()
    {
        return size10 == 0 ? nullptr : data00;
    }

    Entry_576bc0** end()
    {
        return size10 == 0 ? nullptr : data00 + size10;
    }

    void Clear()
    {
        if (data00) {
            FreeBuffer();
            size10 = 0;
        }
    }

    Entry_576bc0** data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

struct Queue_576bc0
{
    void* GetContext();  // callee at 0x576df0

    std::uint64_t unk00;
    std::uint64_t unk08;
    void* arg10;
    ReadWriteLock_576bc0 lock18;
    EntryArray_576bc0 entries20;
};

static_assert(offsetof(Queue_576bc0, arg10) == 0x10, "arg10 offset");
static_assert(offsetof(Queue_576bc0, lock18) == 0x18, "lock18 offset");
static_assert(offsetof(Queue_576bc0, entries20) == 0x20, "entries20 offset");
static_assert(offsetof(Queue_576bc0, entries20) + offsetof(EntryArray_576bc0, size10) == 0x30, "size30 offset");

void Function576bc0(Queue_576bc0* a_self);  // compared: 0x576bc0
