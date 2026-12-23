// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSStorage::~BSStorage, GetSize, GetPosition, Seek, Read, Write, a_offset, a_seekMode, a_numBytes, a_bytes, swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low); the count of the base class BSIntrusiveRefCounted
// unknown0D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStorage
{
public:
    BSStorage();
    virtual ~BSStorage();  // 00; compared: 0x1e7740 (scalar deleting destructor)

    // The int results are error codes; 0 means success.
    virtual std::size_t GetSize() const = 0;                                   // 01
    virtual std::size_t GetPosition() const = 0;                               // 02
    virtual int Seek(std::size_t a_offset, int a_seekMode) const = 0;          // 03
    virtual int Read(std::size_t a_numBytes, void* a_bytes) const = 0;         // 04
    virtual int Write(std::size_t a_numBytes, const void* a_bytes) = 0;        // 05

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint32_t refCount;        // 08
    bool swapBytes;                // 0C
    std::uint8_t unknown0D[0x13];  // 0D
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");
