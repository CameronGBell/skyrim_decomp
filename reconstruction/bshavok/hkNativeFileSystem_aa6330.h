// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter, hkStdioStreamWriter, hkBufferedStreamWriter, hkNativeFileSystem: EXE_RTTI STANDIN; only what these functions need is declared
// FreeBuffer, _data, _size, _capacityAndFlags, inlineChars, Unk01, Unk02, Unk03, OpenWriter, handle, ownsHandle, writer, buffer, bufferSize, bufferCapacity, ownsBuffer: GUESS(low); offsets and sizes are from the listing
// hkStringBuf: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkNativeFileSystem (hkFileSystem)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Gives back the storage of a container.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

// A text with room for 128 characters before it needs memory.
struct hkStringBuf
{
    // Starts as the empty text.
    hkStringBuf()
    {
        _data = inlineChars;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000080);
        _size = 1;
        inlineChars[0] = 0;
    }
    // Gives back what did not fit inside.
    ~hkStringBuf()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeBuffer(g_containerTempAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }

    char*        _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
    char         inlineChars[0x80];  // 10
};

extern const char* (*g_mapFileName)(const char* a_name, hkStringBuf& a_buffer);

class hkStreamWriter : public hkReferencedObject
{
};

class hkStdioStreamWriter : public hkStreamWriter
{
public:
    explicit hkStdioStreamWriter(const char* a_name);  // callee at 0xaad100

    void*  handle;      // 10
    hkBool ownsHandle;  // 18
};

class hkBufferedStreamWriter : public hkStreamWriter
{
public:
    hkBufferedStreamWriter(hkStreamWriter* a_writer, std::int32_t a_bufferSize);  // callee at 0xaac8c0

    hkStreamWriter* writer;          // 10
    char*           buffer;          // 18
    std::int32_t    bufferSize;      // 20
    std::int32_t    bufferCapacity;  // 24
    hkBool          ownsBuffer;      // 28
};

class hkNativeFileSystem : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual hkStreamWriter* OpenWriter(const char* a_name);
};
