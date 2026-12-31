// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function20e220, MemoryMgr_20e220, g_memMgr_20e220, g_memMgrState_20e220, FreeMemory_20e220, FixedStr_20e220, StreamBase_20e220, StreamRef_20e220, ValueObj_20e220, Visitor_20e220, Entry_20e220, Table_20e220: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryMgr_20e220
{
    void EnsureInit(std::uint32_t* a_state);              // external: 0xcde810
    void Deallocate(void* a_ptr, bool a_aligned);         // external: 0xcde6a0
};

extern MemoryMgr_20e220 g_memMgr_20e220;       // external: 0x369a810
extern std::uint32_t    g_memMgrState_20e220;  // external: 0x369ac98

inline void FreeMemory_20e220(void* a_ptr)
{
    if (g_memMgrState_20e220 != 2u) {
        g_memMgr_20e220.EnsureInit(&g_memMgrState_20e220);
    }
    g_memMgr_20e220.Deallocate(a_ptr, false);
}

struct FixedStr_20e220
{
    ~FixedStr_20e220();  // external: 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_20e220) == 0x08, "FixedStr_20e220 size");

class StreamBase_20e220
{
public:
    virtual ~StreamBase_20e220();    // slot 0
    virtual void Slot01() = 0;       // slot 1
    virtual void DoClose() = 0;      // slot 2

    long DecRef()
    {
        long previous = flags10;
        long expected;
        long desired;
        do {
            expected = previous;
            desired = expected - 0x1000;
            // Decrement intrusive stream reference count atomically across threads.
            previous = _InterlockedCompareExchange(&flags10, desired, expected);
        } while (previous != expected);
        return desired & ~0xFFF;
    }

    // Clear open state bits atomically and close the underlying stream.
    void CloseStream()
    {
        long seen;
        do {
            seen = flags10;
            // Clear open state bits atomically across threads before closing.
        } while (_InterlockedCompareExchange(&flags10, seen & ~0xEL, seen) != seen);
        DoClose();
    }

    std::uint64_t unk08;    // 08
    long          flags10;  // 10
};
static_assert(offsetof(StreamBase_20e220, flags10) == 0x10, "StreamBase_20e220::flags10 offset");

struct StreamRef_20e220
{
    ~StreamRef_20e220()
    {
        StreamBase_20e220* held = ptr00;
        if (held != nullptr && held->DecRef() == 0) {
            delete held;
        }
    }

    StreamBase_20e220* ptr00;  // 00
};
static_assert(sizeof(StreamRef_20e220) == 0x08, "StreamRef_20e220 size");

struct ValueObj_20e220
{
    // noexcept: The target records a nested terminate unwind state around the buffer deallocation inside this destructor.
    static void ReleaseBuffer(void* a_ptr) noexcept
    {
        FreeMemory_20e220(a_ptr);
    }

    ~ValueObj_20e220()
    {
        if (stream18.ptr00 != nullptr) {
            stream18.ptr00->CloseStream();
        }
        ReleaseBuffer(buffer08);
    }

    std::uint64_t  unk00;     // 00
    void*          buffer08;  // 08
    std::uint64_t  unk10;     // 10
    StreamRef_20e220 stream18;  // 18
    std::uint64_t  unk20;     // 20
    FixedStr_20e220 name28;   // 28
    std::uint64_t  unk30;     // 30
};
static_assert(offsetof(ValueObj_20e220, buffer08) == 0x08, "ValueObj_20e220::buffer08 offset");
static_assert(offsetof(ValueObj_20e220, stream18) == 0x18, "ValueObj_20e220::stream18 offset");
static_assert(offsetof(ValueObj_20e220, name28) == 0x28, "ValueObj_20e220::name28 offset");
static_assert(sizeof(ValueObj_20e220) == 0x38, "ValueObj_20e220 size");

struct Visitor_20e220
{
    void operator()(FixedStr_20e220&, ValueObj_20e220* a_value) const
    {
        delete a_value;
    }
};

struct Entry_20e220
{
    FixedStr_20e220  key00;    // 00
    ValueObj_20e220* value08;  // 08
    Entry_20e220*    next10;   // 10
};
static_assert(offsetof(Entry_20e220, value08) == 0x08, "Entry_20e220::value08 offset");
static_assert(offsetof(Entry_20e220, next10) == 0x10, "Entry_20e220::next10 offset");
static_assert(sizeof(Entry_20e220) == 0x18, "Entry_20e220 size");

struct Table_20e220
{
    std::uint32_t unk00;        // 00
    std::uint32_t capacity04;   // 04
    std::uint32_t freeCount08;  // 08
    std::uint32_t lastFree0C;   // 0C
    Entry_20e220* sentinel10;   // 10
    std::uint64_t unk18;        // 18
    Entry_20e220* entries20;    // 20
};
static_assert(offsetof(Table_20e220, capacity04) == 0x04, "Table_20e220::capacity04 offset");
static_assert(offsetof(Table_20e220, entries20) == 0x20, "Table_20e220::entries20 offset");

void Function20e220(Table_20e220* a_self, Visitor_20e220& a_visit, bool a_releaseStorage);
