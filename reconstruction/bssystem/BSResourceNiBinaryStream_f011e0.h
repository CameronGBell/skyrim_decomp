// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; this project's own headers; one CrashLogger PDB name; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none from a sibling; StreamBase::IncRef, DecRef, SetFlags and Open follow the merged bssystem/BSResourceNiBinaryStream_f012f0.h
// BSResourceNiBinaryStream, stream, buffer, streamPos, NiBinaryStream, good, seek, tell, get_info, set_endian_swap, a_numBytes, a_buf, a_doSwap, _absoluteCurrentPos, _readFn, _writeFn, BufferInfo, StreamBase, Stream, Location, DoOpen, IncRef, DecRef, totalSize, flags, ErrorCode, kNone, kRefCountBeg, kRefCountMask, ReadFn, WriteFn, a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:47 resembles StreamBase::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:241 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 resembles StreamBase::SetFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:73 resembles StreamBase::Open (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_3_f4.cpp:105 is another constructor of the class (read while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_3_o2.cpp:107 resembles BSResourceNiBinaryStream::BSResourceNiBinaryStream (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_1_f4.cpp:148 resembles StreamBase::DecRef (read after drafting; nothing was adapted from it; CC0-1.0)
// GetOrCreateStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger names it PrepareStreamForStringFile
// apName, arpStream, abWritable, apLocation: GUESS(low); as in the merged bsmain/BSModelDB_fc86e0.h
// apFileName, abWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled as in the declaration at momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_b_f4_mbstarray.cpp:513
// SetFlags, Open, kUnk1, kUnk3, a_flags, found, seen, next, unk0C, Functionf01910, Functionf01980: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer_4adbf0.h"

struct BufferInfo;

namespace BSResource
{
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0
    };

    class Location;

    // An open file. The upper bits of its flags count the references.
    class StreamBase
    {
    public:
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        enum : long
        {
            kUnk1 = 1 << 1,
            kUnk3 = 1 << 3
        };

        virtual ~StreamBase();       // 00
        virtual ErrorCode DoOpen();  // 01

        // Takes one more reference.
        void IncRef()
        {
            long found = flags;
            long seen;
            do {
                seen = found;
                // other threads change the count too
                found = _InterlockedCompareExchange(&flags, seen + kRefCountBeg, seen);
            } while (found != seen);
        }

        // Gives up one reference and returns what is left, in the upper bits.
        long DecRef()
        {
            long found = flags;
            long seen;
            long next;
            do {
                seen = found;
                next = seen - kRefCountBeg;
                // other threads change the count too
                found = _InterlockedCompareExchange(&flags, next, seen);
            } while (found != seen);
            return next & kRefCountMask;
        }

        // Sets flags of the stream.
        void SetFlags(long a_flags)
        {
            long seen;
            do {
                seen = flags;
                // other threads change the flags too
            } while (_InterlockedCompareExchange(&flags, seen | a_flags, seen) != seen);
        }

        // Sets the flags for the way the stream will be used, then opens it.
        ErrorCode Open(long a_flags)
        {
            SetFlags(a_flags);
            return DoOpen();
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long          flags;      // 10
    };

    class Stream : public StreamBase
    {
    };

    ErrorCode GetOrCreateStream(const char* apName, BSTSmartPointer<Stream>& arpStream, bool abWritable, Location* apLocation);  // callee at 0xeceac0
}

class NiBinaryStream
{
public:
    NiBinaryStream();           // callee at 0xeae130
    virtual ~NiBinaryStream();  // 00

    virtual bool          good() const = 0;                    // 01
    virtual void          seek(std::int32_t a_numBytes) = 0;   // 02
    virtual std::uint32_t tell() const;                        // 03
    virtual void          get_info(BufferInfo& a_buf);         // 04
    virtual void          set_endian_swap(bool a_doSwap) = 0;  // 05

    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const char* apFileName, bool abWrite, BSResource::Location* apLocation);  // compared: 0xf011e0
    ~BSResourceNiBinaryStream() override;                                                              // 00

    bool          good() const override;                    // 01
    void          seek(std::int32_t a_numBytes) override;   // 02
    std::uint32_t tell() const override;                    // 03
    void          get_info(BufferInfo& a_buf) override;     // 04
    void          set_endian_swap(bool a_doSwap) override;  // 05

    BSTSmartPointer<BSResource::Stream> stream;     // 20
    void*                               buffer;     // 28
    std::uint64_t                       streamPos;  // 30
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

std::uint32_t Functionf01910(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // at 0xf01910
std::uint32_t Functionf01980(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // at 0xf01980
