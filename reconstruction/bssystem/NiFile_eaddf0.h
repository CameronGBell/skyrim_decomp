// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFile, NiBinaryStream: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// bufferAllocSize, bufferReadSize, pos, total, buffer, file, mode, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class NiBinaryStream
{
public:
    NiBinaryStream();
    virtual ~NiBinaryStream();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A buffered file.
class NiFile : public NiBinaryStream
{
public:
    NiFile();
    ~NiFile() override;

    std::uint32_t  bufferAllocSize;  // 20
    std::uint32_t  bufferReadSize;  // 24
    std::uint32_t  pos;  // 28
    std::uint32_t  total;  // 2C
    unsigned char* buffer;  // 30
    void*          file;  // 38
    std::uint32_t  mode;  // 40
    bool           isGood;  // 44
};
