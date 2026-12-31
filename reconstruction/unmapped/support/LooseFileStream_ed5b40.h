// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileStream_ed5b40, LooseFileStreamBase_ed5b40, StreamPart_ed5b40: EXE_RTTI STANDIN; views of LooseFileStream, LooseFileStreamBase and BSResource::Stream
// DoClone, prefix, dirName, fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kWritable, DoOpen, DoClose, DoGetKey, DoGetInfo, a_info, location, LooseFileLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamPointer_ed5b40: GUESS(low) STANDIN
// a_other, a_stream, stream, size, a_copy, unk14, unk50, unk58, a_size, a_memory, kStreamContext, context: GUESS(low)
// BSFixedString, BSSystemFile_ed5cd0, file, BSResource, flags, ErrorCode, Info, MemoryManager, Instance, Allocate, AutoMemContext: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bssystem/LooseFileStream_ed5cd0.h"

#include <cstddef>
#include <cstdint>

// What all streams over loose files share: the three parts of the path and the file. The merged LooseFileStreamBase_ed5cd0 has filler
// for the names and no copy constructor.
class LooseFileStreamBase_ed5b40
{
public:
    // A copy has the same path and a file of its own, which is not open yet.
    LooseFileStreamBase_ed5b40(const LooseFileStreamBase_ed5b40& a_other) :
        prefix(a_other.prefix),
        dirName(a_other.dirName),
        fileName(a_other.fileName)
    {
    }

    virtual ~LooseFileStreamBase_ed5b40();  // 00

    BSFixedString       prefix;    // 08
    BSFixedString       dirName;   // 10
    BSFixedString       fileName;  // 18
    BSSystemFile_ed5cd0 file;      // 20
};
static_assert(sizeof(LooseFileStreamBase_ed5b40) == 0x30, "LooseFileStreamBase_ed5b40 size");

class StreamPart_ed5b40;

namespace BSResource
{
    class LooseFileLocation;
}

// A pointer that shares a stream. The merged StreamPointer_ec6be0 is the same for the merged stream class.
class StreamPointer_ed5b40
{
public:
    // noexcept: the address map in the exception data of the compared function has no entry for this call; the merged StreamPointer_ec6be0 has the same callee without the word.
    StreamPointer_ed5b40& operator=(StreamPart_ed5b40* a_stream) noexcept;  // callee at 0xeca460

    StreamPart_ed5b40* stream;  // 00
};

// A synchronous stream together with what it has from the base of all streams. The merged Stream_ed5d20 has the slots up to 0B, but not the
// copying; this view stops at slot 05.
class StreamPart_ed5b40
{
public:
    static constexpr std::uint32_t kWritable = 1 << 0;

    // A copy can be written if the other one can, and has no users yet.
    StreamPart_ed5b40(const StreamPart_ed5b40& a_other) :
        size(a_other.size),
        flags(a_other.flags & kWritable)
    {
    }

    virtual ~StreamPart_ed5b40() {}                               // 00
    virtual BSResource::ErrorCode DoOpen();                        // 01
    virtual void DoClose();                                        // 02
    virtual std::uint64_t DoGetKey() const;                        // 03
    virtual BSResource::ErrorCode DoGetInfo(BSResource::Info& a_info);  // 04
    virtual void DoClone(StreamPointer_ed5b40& a_copy) const = 0;  // 05

    std::uint64_t size;   // 08
    std::uint32_t flags;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(StreamPart_ed5b40) == 0x18, "StreamPart_ed5b40 size");

// A stream over a loose file. The merged bssystem/LooseFileStream_ed5d20.h declares the class with all its slots; it lacks the copy constructor.
class LooseFileStream_ed5b40 : public LooseFileStreamBase_ed5b40, public StreamPart_ed5b40
{
public:
    LooseFileStream_ed5b40(const LooseFileStream_ed5b40& a_other) :
        LooseFileStreamBase_ed5b40(a_other),
        StreamPart_ed5b40(a_other),
        location(a_other.location),
        unk50(0),
        unk58(0)
    {
    }

    ~LooseFileStream_ed5b40() override;  // 00
    void DoClone(StreamPointer_ed5b40& a_copy) const override;  // 05 of the second base, compared: 0xed5b40

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    BSResource::LooseFileLocation* location;  // 48
    std::uint64_t                  unk50;     // 50
    std::uint64_t                  unk58;     // 58
};
static_assert(sizeof(LooseFileStream_ed5b40) == 0x60, "LooseFileStream_ed5b40 size");
