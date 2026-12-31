// Source exposure: mixed (the pinned image listing; the run-time type information of the executable; community declarations; bscore/AutoMemContext.h, bssystem/ArchiveStream_ec6be0.h and bssystem/AsyncArchiveStream_eca6c0.h, labelled there).
// Code origin: written from the pinned image listing; the assignment of the stream pointer is adapted from this project's reconstruction of 0xeca460 (unmapped/support/FreeFunction_eca460.cpp). The MIT line covers the community name DoClone.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StreamPointer_ec6be0::operator= in the header, from this project's reconstruction of 0xeca460 (unmapped/support/FreeFunction_eca460.cpp)
// CompressedArchiveStream_ec7840: EXE_RTTI STANDIN; the class is BSResource::CompressedArchiveStream there
// DoClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// ArchiveStream_ec6be0, StreamPointer_ec6be0, ptr: from bssystem/ArchiveStream_ec6be0.h, labelled there
// BSResource::Stream, IncRef, DecRef, flags: from bssystem/AsyncArchiveStream_eca6c0.h, labelled there
// GetFlags, SetFlagBits, kCopiedFlags, kStreamMemory, unk30, unk38, a_bits, a_stream, a_other, a_out, expected, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "ArchiveStream_ec6be0.h"

// Lets go of the stream held so far and holds another one. The included header only declares this member.
// noinline: own body at 0xeca460, compared by a merged unit of its own; 0xec7840 calls it there
__declspec(noinline) inline StreamPointer_ec6be0& StreamPointer_ec6be0::operator=(BSResource::Stream* a_stream)
{
    BSResource::Stream* const previous = ptr;
    if (a_stream != previous) {
        if (a_stream) {
            a_stream->IncRef();
        }
        ptr = a_stream;
        if (previous && previous->DecRef() == 0) {
            delete previous;
        }
    }
    return *this;
}

// The kind of memory a stream takes.
constexpr std::uint32_t kStreamMemory = 9;

// BSResource::CompressedArchiveStream, a stream over an archive entry that is stored compressed; no merged header declares it.
class CompressedArchiveStream_ec7840 : public ArchiveStream_ec6be0
{
public:
    // The flags of a stream that its copy takes over.
    static constexpr long kCopiedFlags = 0xFF0;

    // Copies the stream without the pointer of the other one.
    CompressedArchiveStream_ec7840(const CompressedArchiveStream_ec7840& a_other) :
        ArchiveStream_ec6be0(a_other), unk30(nullptr)
    {
        SetFlagBits(a_other.GetFlags() & kCopiedFlags);
    }

    void DoClone(StreamPointer_ec6be0& a_out) const;  // compared: 0xec7840

    // Returns the flags as they stand now; other threads can change them.
    long GetFlags() const { return flags; }

    // Sets bits of the flags.
    void SetFlagBits(long a_bits)
    {
        long expected;
        do {
            expected = GetFlags();
            // Interlocked update: streams are shared between threads.
        } while (_InterlockedCompareExchange(&flags, a_bits | expected, expected) != expected);
    }

    void*         unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(CompressedArchiveStream_ec7840) == 0x40, "the size the function requests");
