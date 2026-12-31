// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:47 resembles StreamBase::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_2_o2.cpp:458 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 resembles StreamBase::SetFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:44 resembles StreamBase::IsWritable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:73 resembles StreamBase::Open (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124dd50.cpp:65 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:639 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_3_f4.cpp:107 resembles BSResourceNiBinaryStream::BSResourceNiBinaryStream (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none from a sibling; the reference and flag loops of StreamBase follow the merged bsscript/Store_9ceac0.h
// BSResourceNiBinaryStream, stream, buffer, streamPos, NiBinaryStream, good, seek, tell, get_info, set_endian_swap, a_numBytes, a_buf, a_doSwap, _absoluteCurrentPos, _readFn, _writeFn, BufferInfo, StreamBase, Stream, DoOpen, totalSize, flags, ErrorCode, kNone, kRefCountBeg, kRefCountMask, BSTSmartPointer, _ptr, a_rhs, get, a_componentSizes, a_numComponents: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arpStream, abPrefetchAll, abUseOwnBuffers: GUESS(low); as in the merged bsmain/BSModelDB_fc86e0.h
// SetFlags, Open, kUnbuffered, kWriteMode, kUnk1, kUnk2, kUnk3, TestBit, Allocate121170, Functionf01910, Functionf01980, unk0C, a_stream, a_size, a_streamFlags, a_flags, a_bit, kStreamMemContext: GUESS(low)
// IncRef, DecRef, IsWritable, ReadFn, WriteFn, a_buffer, a_this, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamBuffer, StateFlags, SF_WRITEABLE, rStream, uiStartPosInStream, uiEndPosInStream, uiPosInStream, uiBufferSize, pBuffer, uiFlags: GUESS(medium); names of the template StreamBuffer in momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b87da0.cpp (CC0-1.0); the guess is that it is the same class
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bssystem/ReadBuffer_edb9b0.h"

void* Allocate121170(std::size_t a_size);  // callee at 0x121170

struct BufferInfo;

// Whether one bit of a word of flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

namespace BSResource
{
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0
    };

    // An open file. The upper bits of its flags count the references.
    class StreamBase
    {
    public:
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        enum : long
        {
            kWriteMode = 1 << 0,
            kUnk1 = 1 << 1,
            kUnk2 = 1 << 2,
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

        // Gives up one reference; the last one deletes the stream.
        void DecRef()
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
            if ((next & kRefCountMask) == 0) {
                delete this;
            }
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

        bool IsWritable() const { return (flags & kWriteMode) != 0; }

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
}

// Holds one reference to an object that counts its own through IncRef and DecRef; the shared pointer headers name other functions.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->IncRef();
        }
    }
    ~BSTSmartPointer()
    {
        if (_ptr) {
            _ptr->DecRef();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class NiBinaryStream
{
public:
    NiBinaryStream();  // callee at 0xeae130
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

// The part of a stream that is in memory.
struct StreamBuffer
{
    enum StateFlags : std::uint32_t
    {
        SF_WRITEABLE = 2
    };

    StreamBuffer(BSResource::Stream* a_stream, std::uint32_t a_size, void* a_buffer, std::uint32_t a_streamFlags) :
        rStream(a_stream), uiStartPosInStream(0), uiEndPosInStream(0), uiPosInStream(0), uiBufferSize(a_size), pBuffer(a_buffer),
        uiFlags(TestBit(a_streamFlags, 0) ? SF_WRITEABLE : 0)
    {
    }

    BSResource::Stream* rStream;             // 00
    std::uint64_t       uiStartPosInStream;  // 08
    std::uint64_t       uiEndPosInStream;    // 10
    std::uint64_t       uiPosInStream;       // 18
    std::uint32_t       uiBufferSize;        // 20
    void*               pBuffer;             // 28
    std::uint32_t       uiFlags;             // 30
};
static_assert(sizeof(StreamBuffer) == 0x38, "StreamBuffer size");

class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const BSTSmartPointer<BSResource::Stream>& arpStream, bool abPrefetchAll, bool abUseOwnBuffers);  // compared: 0xf012f0
    ~BSResourceNiBinaryStream() override;                                                                                     // 00

    bool          good() const override;                    // 01
    void          seek(std::int32_t a_numBytes) override;   // 02
    std::uint32_t tell() const override;                    // 03
    void          get_info(BufferInfo& a_buf) override;     // 04
    void          set_endian_swap(bool a_doSwap) override;  // 05

    BSTSmartPointer<BSResource::Stream> stream;     // 20
    StreamBuffer*                       buffer;     // 28
    std::uint64_t                       streamPos;  // 30
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

std::uint32_t Functionf01910(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
std::uint32_t Functionf01980(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
