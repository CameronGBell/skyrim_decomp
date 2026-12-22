// Source exposure: mixed (names from community headers, CrashLogger and merged units; the pinned image listing; FNV and Fallout 3 sibling names).
// Code origin: stand-in declarations; class names from the community headers, layout from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile, NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiBinaryStream::NiBinaryStream, NiBinaryStream::~NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::FlushBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the noexcept is inferred from the destructor
// NiFile::~NiFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiFile::OpenMode, kReadOnly, kWriteOnly, kAppendOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::NiFile: GUESS(low)
// NiFile::buffer, NiFile::file, NiFile::mode, NiFile::good: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::Functioneaf5e0, bufferSize, unk24, unk28, unk2C, unk08, _iobuf, NiFree, fopen_s, fclose: GUESS(low)
#pragma once

#include <cstdint>

// The C runtime's stream handle, left opaque.
struct _iobuf;

class NiBinaryStream
{
public:
    NiBinaryStream();
    virtual ~NiBinaryStream();

    std::uint8_t unk08[0x18];  // 08
};

class NiFile : public NiBinaryStream
{
public:
    enum OpenMode : std::uint32_t
    {
        kReadOnly = 0,
        kWriteOnly = 1,
        kAppendOnly = 2
    };

    NiFile(const char* a_path, OpenMode a_mode, std::uint32_t a_bufferSize);  // compared: 0xeadb20
    ~NiFile() override;                                                       // compared: 0xeadbf0

    void Functioneaf5e0(bool a_enabled);
    bool FlushBuffer() noexcept;  // noexcept: part of the destructor's exception states

    std::uint32_t bufferSize;  // 20
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
    void* buffer;              // 30
    _iobuf* file;              // 38
    OpenMode mode;             // 40
    bool good;                 // 44
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

void NiFree(void* a_memory);

extern "C" __declspec(dllimport) int __cdecl fopen_s(_iobuf** a_file, const char* a_path, const char* a_mode);
extern "C" __declspec(dllimport) int __cdecl fclose(_iobuf* a_file);
