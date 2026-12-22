// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: stream base declarations from the community headers, reduced; reference counting and members read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::AsyncArchiveStream: CRASHLOGGER_PDB(59818@2026.10.24); the class sits in an unnamed namespace in the image
// BSResource::StreamBase, BSResource::Stream, BSResource::AsyncStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// StreamBase::DoOpen, StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, StreamBase::totalSize, StreamBase::flags, StreamBase::kRefCountBeg, StreamBase::kRefCountMask, StreamBase::IncRef, StreamBase::DecRef, AsyncStream::minPacketSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamBase::unk0C: GUESS(low); not read here, it places the reference count at the offset the image uses
// AsyncStream::Unk_05, AsyncStream::Unk_06, AsyncStream::Unk_07, AsyncStream::Unk_08, AsyncStream::Unk_09, AsyncStream::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsyncArchiveStream::source, AsyncArchiveStream::unk28, AsyncArchiveStream::unk30: GUESS(low); offsets from the image
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTSmartPointer.h"
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // Root of the resource streams; the reference count lives in the upper bits of flags.
    class StreamBase
    {
    public:
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        virtual ~StreamBase() {}                          // 00
        virtual ErrorCode DoOpen() = 0;                   // 01
        virtual void DoClose() = 0;                       // 02
        virtual std::uint64_t DoGetKey() const;           // 03
        virtual ErrorCode DoGetInfo(Info& a_info);        // 04

        // Atomically adds one reference.
        void IncRef()
        {
            long previous = flags;
            long expected;
            do {
                expected = previous;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, expected + kRefCountBeg, expected);
            } while (previous != expected);
        }

        // Atomically drops one reference and returns the remaining count bits.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long flags;               // 10
    };
    static_assert(sizeof(StreamBase) == 0x18, "StreamBase size");

    // Synchronous stream; its own slots are not needed here.
    class Stream : public StreamBase
    {
    };

    // Asynchronous stream.
    class AsyncStream : public StreamBase
    {
    public:
        virtual void Unk_05();       // 05
        virtual void Unk_06();       // 06
        virtual void Unk_07();       // 07
        virtual void Unk_08();       // 08
        virtual void Unk_09();       // 09
        virtual ErrorCode Unk_0A();  // 0A; the image tests the result, so it is not void

        std::uint32_t minPacketSize;  // 18
    };
    static_assert(sizeof(AsyncStream) == 0x20, "AsyncStream size");

    // Asynchronous stream over an archive entry; it forwards to the stream it holds.
    class AsyncArchiveStream : public AsyncStream
    {
    public:
        ~AsyncArchiveStream() override;  // 00
        ErrorCode DoOpen() override;     // 01
        void DoClose() override;         // 02
        ErrorCode Unk_0A() override;     // 0A

        BSTSmartPointer<AsyncStream> source;  // 20
        std::uint32_t unk28;                  // 28
        std::uint64_t* unk30;                 // 30
    };
    static_assert(sizeof(AsyncArchiveStream) == 0x38, "the size the deleting destructor frees");
}
