// Source exposure: mixed (the pinned image listing; declarations from bscore/AutoMemContext.h and bscore/MemoryManager.h, which carry their own credits).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StreamBase_ed5a00, AsyncStream_ed5a00, SecondaryBase_ed5a00, SecondaryDerived_ed5a00, OuterPrefix_ed5a00, OuterOwner_ed5a00, SecondaryHolder_ed5a00, ClonedStream_ed5a00, AsyncStreamPtr_ed5a00, AssignAsyncStream_ed5a00: GUESS(low)
// AutoMemContext, MemoryManager: declared and labelled in bscore/AutoMemContext.h and bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct AsyncStreamPtr_ed5a00;

class StreamBase_ed5a00 {
public:
    static constexpr long kRefCountStep = 0x1000;

    StreamBase_ed5a00(const StreamBase_ed5a00& a_other)
        : totalSizeAndMeta(a_other.totalSizeAndMeta)
        , flags(a_other.flags & 1)
    {
    }

    virtual ~StreamBase_ed5a00();

    void IncRef()
    {
        long previous = flags;
        long expected;
        do {
            expected = previous;
            // Atomic compare-and-swap on the shared stream reference count.
            previous = _InterlockedCompareExchange(&flags, expected + kRefCountStep, expected);
        } while (previous != expected);
    }

    std::uint64_t totalSizeAndMeta;  // 0x08
    long flags;                      // 0x10
};
static_assert(sizeof(StreamBase_ed5a00) == 0x18, "StreamBase_ed5a00 size");

class AsyncStream_ed5a00 : public StreamBase_ed5a00 {
public:
    AsyncStream_ed5a00(const AsyncStream_ed5a00& a_other)
        : StreamBase_ed5a00(a_other)
        , minPacketSize(a_other.minPacketSize)
    {
    }

    ~AsyncStream_ed5a00() override;

    // Allocates a ClonedStream_ed5a00 under memory context 0x8 and assigns it to a_out.
    void Clone(AsyncStreamPtr_ed5a00* a_out);  // compared: 0xed5a00

    std::uint32_t minPacketSize;  // 0x18
};
static_assert(sizeof(AsyncStream_ed5a00) == 0x20, "AsyncStream_ed5a00 size");

class SecondaryBase_ed5a00 {
public:
    SecondaryBase_ed5a00()
        : state08(0)
    {
    }

    virtual ~SecondaryBase_ed5a00();

    // volatile: thread-shared atomic stream state field
    volatile std::uint32_t state08;  // 0x08
};
static_assert(sizeof(SecondaryBase_ed5a00) == 0x10, "SecondaryBase_ed5a00 size");

class SecondaryDerived_ed5a00 : public SecondaryBase_ed5a00 {
public:
    SecondaryDerived_ed5a00()
        : unk30(0)
        , unk38(0)
    {
    }

    ~SecondaryDerived_ed5a00() override;

    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
    std::uint64_t unk20;  // 0x20
    std::uint64_t unk28;  // 0x28
    std::uint64_t unk30;  // 0x30
    std::uint64_t unk38;  // 0x38
};
static_assert(sizeof(SecondaryDerived_ed5a00) == 0x40, "SecondaryDerived_ed5a00 size");

class OuterPrefix_ed5a00 {
public:
    virtual ~OuterPrefix_ed5a00();

    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
    std::uint64_t unk20;  // 0x20
    std::uint64_t unk28;  // 0x28
};
static_assert(sizeof(OuterPrefix_ed5a00) == 0x30, "OuterPrefix_ed5a00 size");

class OuterOwner_ed5a00 : public OuterPrefix_ed5a00, public AsyncStream_ed5a00 {
public:
    ~OuterOwner_ed5a00() override;
};
static_assert(offsetof(OuterOwner_ed5a00, totalSizeAndMeta) == 0x38, "OuterOwner_ed5a00 stream offset");

struct SecondaryHolder_ed5a00 {
    SecondaryHolder_ed5a00() {}

    SecondaryDerived_ed5a00 secondary;  // 0x00
};
static_assert(sizeof(SecondaryHolder_ed5a00) == 0x40, "SecondaryHolder_ed5a00 size");

class ClonedStream_ed5a00 : public SecondaryHolder_ed5a00, public AsyncStream_ed5a00 {
public:
    explicit ClonedStream_ed5a00(OuterOwner_ed5a00& a_owner)
        : AsyncStream_ed5a00(a_owner)
        , owner(&a_owner)
    {
        if (owner != nullptr) {
            a_owner.IncRef();
        }
    }

    ~ClonedStream_ed5a00() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    OuterOwner_ed5a00* owner;  // 0x60
};
static_assert(offsetof(ClonedStream_ed5a00, secondary) == 0x20, "secondary offset");
static_assert(offsetof(ClonedStream_ed5a00, owner) == 0x60, "owner offset");
static_assert(sizeof(ClonedStream_ed5a00) == 0x68, "ClonedStream_ed5a00 size");

struct AsyncStreamPtr_ed5a00 {
    AsyncStream_ed5a00* ptr;  // 0x00
};

void AssignAsyncStream_ed5a00(AsyncStreamPtr_ed5a00* a_dst, AsyncStream_ed5a00* a_stream);  // callee: 0xeca3f0
