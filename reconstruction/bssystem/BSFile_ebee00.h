// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFile, NiFile: EXE_RTTI
// BSFile::OpenFromFile, BSFile::ZeroBuffer, bufferReadSize, pos, file, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// iobuf, BSFile::Functionebf9f0, unk20, unk2C, unk30, unk40: GUESS(low)
#pragma once

#include <cstdint>
#include "../gamebryo/nimain/NiStream_f06bd0.h"

struct iobuf;

class NiFile : public NiBinaryStream
{
public:
    std::uint32_t unk20;
    // 24
    std::uint32_t bufferReadSize;
    // 28
    std::uint32_t pos;
    std::uint32_t unk2C;
    void*         unk30;
    // 38
    iobuf*        file;
    std::uint32_t unk40;
    // 44
    bool          isGood;
};

class BSFile : public NiFile
{
public:
    bool OpenFromFile(iobuf* a_stream);  // compared: 0xebee00

    void ZeroBuffer();
    void Functionebf9f0();
};
