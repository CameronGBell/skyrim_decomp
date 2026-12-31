// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ArchiveFile, ArchiveFile::Functioneb9c40: GUESS(low); provisional names for the compared body
// Stream: GUESS(low) STANDIN; reduced view of the object held at 0x180, with only the slots and members the body touches
// CriticalSection: GUESS(low); 40-byte lock object passed to the Windows section entry points
#pragma once

#include <cstdint>
#include <cstddef>

struct CriticalSection
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

class Stream
{
public:
    virtual ~Stream();                                // 00
    virtual void Unk_01();                            // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03();                            // 03
    virtual void Unk_04();                            // 04
    virtual void Unk_05();                            // 05
    virtual void SeekTo(std::uint32_t a_offset, std::uint32_t a_arg);  // 06
    virtual void Unk_07();                            // 07
    virtual void Unk_08();                            // 08
    virtual void Unk_09();                            // 09
    virtual void Unk_0A();                            // 0A
    virtual void Unk_0B();                            // 0B
    virtual std::int32_t ReadRaw(void* a_buffer, std::uint32_t a_count);  // 0C

    std::uint8_t unk08[0x50];
    // 58
    std::uint32_t unk58;
    std::uint8_t unk5c[0x114];
    // 170
    std::uint32_t position;
    std::uint8_t unk174[0x68];
    std::uint32_t unk1DC;
    // 1e0
    CriticalSection lock;
};

static_assert(offsetof(Stream, lock) == 0x1E0, "stream lock offset");

class ArchiveFile
{
public:
    virtual ~ArchiveFile();

    std::int32_t Functioneb9c40(void* a_buffer);

    std::uint8_t unk08[0x50];
    // 58
    std::uint32_t unk58;
    std::uint8_t unk5c[0x114];
    // 170
    std::uint32_t position;
    // 174
    std::uint32_t fileSize;
    std::uint64_t unk178;  // 178
    // 180
    Stream* stream;
    // 188
    std::uint32_t unk188;
};
