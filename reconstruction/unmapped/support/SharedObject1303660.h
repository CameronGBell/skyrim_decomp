// Source exposure: mixed (the pinned image listing; sibling code through the merged std/HookAllocator_12bba10.h).
// Code origin: written from the pinned image listing, except HookAllocator1303660::allocate (see Adapted bodies); the constructor of the object is the one the merged FreeFunction_1303a90.cpp (0x1303a90) has out of line, and the function itself is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425f0000_6_o2.cpp:861 HookAllocator1303660::allocate, by way of the merged std/HookAllocator_12bba10.h (CC0-1.0)
// Adapted bodies: HookAllocator1303660::allocate, see the sibling line above; the constructor of SharedObject1303660, from the merged FreeFunction_1303a90.cpp
// SharedObject1303660 and its members, Lock1303660, FixedText1303660 and its members, HookAllocator1303660, kInitialState, g_timeout20d5e40, Milliseconds1303660, count, kNanosecondsPerMillisecond, now, span: GUESS(low) STANDIN; the original owner is unknown
// After, a_span, allocate, deallocate, value_type, a_count, a_memory, a_other: GUESS(low); value_type, allocate and deallocate are what the standard library asks of an allocator
// SteadyNanoseconds: from TransferTimes_140bef0.h, labelled there
// InstanceCounted, Counted33513f8: from Counted33513f8.h and InstanceCounted.h; g_allocator3356368: from Allocator3356368.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Allocator3356368.h"
#include "Counted33513f8.h"
#include "TransferTimes_140bef0.h"

// The allocator of shared objects whose memory comes from the global pair of functions. The merged HookAllocator
// (std/HookAllocator_12bba10.h) cannot be made from an allocator of another type, which allocate_shared needs.
template <class T>
class HookAllocator1303660
{
public:
    using value_type = T;

    HookAllocator1303660() = default;
    template <class U>
    HookAllocator1303660(const HookAllocator1303660<U>&) noexcept
    {
    }

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }
    void deallocate(T* a_memory, std::size_t a_count);  // callee at 0x1307400
};

template <class T, class U>
bool operator==(const HookAllocator1303660<T>&, const HookAllocator1303660<U>&) noexcept
{
    return true;
}

// guess: a system lock; its constructor sets it up.
class Lock1303660
{
public:
    Lock1303660();  // callee at 0x13821d0

private:
    void* unk00;  // 00
};

// A span of time in milliseconds.
struct Milliseconds1303660
{
    std::int64_t count;  // 00
};

extern Milliseconds1303660 g_timeout20d5e40;  // data at 0x20d5e40

// guess: a text of limited length, kept in place. The merged FixedText (ServiceRequest.h) with room for 0x100 characters has the same
// layout but no constructor.
class FixedText1303660
{
public:
    // Starts empty.
    FixedText1303660() : length(0) { text[0] = 0; }

private:
    std::uint64_t unk00;        // 000
    std::uint64_t length;       // 008
    char          text[0x100];  // 010
};
static_assert(sizeof(FixedText1303660) == 0x110, "FixedText1303660 size");

// A counted object with a deadline. The merged Derived_1303a90 (FreeFunction_1303a90.h) and Object1303e90 are other views of it.
// final: the control block destroys the object without going through its table, as the merged Object1303e90.h shows.
class SharedObject1303660 final : public InstanceCounted<Counted33513f8>
{
public:
    // Starts in the initial state; the deadline is one timeout from now.
    SharedObject1303660() :
        unk20(0),
        unk28(false),
        deadline(After(g_timeout20d5e40)),
        unk148(0),
        state(kInitialState)
    {
    }
    ~SharedObject1303660() override;  // compared as Object1303e90: 0x1303e90

    static constexpr std::uint32_t kInitialState = 0x11;
    static constexpr std::int64_t kNanosecondsPerMillisecond = 1000000;

    // The point in time that lies the given span ahead, in nanoseconds.
    static std::int64_t After(Milliseconds1303660 a_span)
    {
        const std::int64_t now = SteadyNanoseconds();
        const std::int64_t span = a_span.count * kNanosecondsPerMillisecond;
        return now + span;
    }

    Lock1303660           lock;        // 008
    std::shared_ptr<void> unk10;       // 010
    std::uint64_t         unk20;       // 020
    bool                  unk28;       // 028
    std::int64_t          deadline;    // 030, in nanoseconds of the steady clock
    FixedText1303660      text;        // 038
    std::uint32_t         unk148;      // 148
    std::uint32_t         state;       // 14C
};
static_assert(sizeof(SharedObject1303660) == 0x150, "SharedObject1303660 size");
