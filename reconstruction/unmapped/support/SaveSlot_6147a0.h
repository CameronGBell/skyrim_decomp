// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveUtility_6147a0, FileInfo_6147a0, FileStream_6147a0, SaveSlot_6147a0, GetSaveUtility_6147a0, BuildPath, GetFileInfo, EnsureTimestamp, unk00, timestamp, flags, unk04, fileName, unk08, lowTime, highTime, a_name, a_outPath, a_arg3, a_flag, a_path, a_mode, a_bufSize, a_outInfo: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SaveUtility_6147a0
{
public:
    virtual ~SaveUtility_6147a0();  // 00
    virtual void Unk_01();          // 08
    virtual void BuildPath(const char* a_name, char* a_outPath, std::uint32_t a_arg3, bool a_flag);  // 10
};

SaveUtility_6147a0* GetSaveUtility_6147a0();  // callee at 0x159a8d0, declared only

struct FileTime_6147a0
{
    std::uint32_t low;   // 00
    std::uint32_t high;  // 04
};
static_assert(sizeof(FileTime_6147a0) == 0x08, "FileTime_6147a0 size");

struct FileInfo_6147a0
{
    std::uint64_t unk00;       // 00
    FileTime_6147a0 fileTime;  // 08
    std::uint8_t unk10[0x18];  // 10
};
static_assert(offsetof(FileInfo_6147a0, fileTime) == 0x08, "fileTime offset");

class FileStream_6147a0
{
public:
    FileStream_6147a0(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufSize, bool a_flag, void* a_arg5);  // callee at 0xebfd70, declared only
    ~FileStream_6147a0();  // callee at 0xebfdc0, declared only

    std::uint32_t GetFileInfo(FileInfo_6147a0* a_outInfo);  // callee at 0xec08f0, declared only

    std::uint32_t flags;      // 00
    std::uint32_t unk04;      // 04
    std::uint64_t unk08;      // 08
};
static_assert(sizeof(FileStream_6147a0) == 0x10, "FileStream_6147a0 size");

class SaveSlot_6147a0
{
public:
    void EnsureTimestamp();  // compared: 0x6147a0

    const char* fileName;      // 00
    std::uint8_t unk08[0x48];  // 08
    FileTime_6147a0 fileTime;  // 50
};
static_assert(offsetof(SaveSlot_6147a0, fileTime) == 0x50, "fileTime offset");
