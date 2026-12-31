// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ErrorCode_ed6540, Info_ed6540, FileInfo_ed6540, SystemFile_ed6540, LooseFileStreamBase_ed6540, ToErrorCode_ed6540, BuildPath_ed6540, Functioned6540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

inline void BuildPath_ed6540(char* a_buf, std::size_t a_maxLen, const char* a_prefix, const char* a_dirName, const char* a_fileName)
{
    a_buf[0] = 0;
    if (a_prefix) {
        strcat_s(a_buf, a_maxLen, a_prefix);
    }
    if (a_dirName) {
        strcat_s(a_buf, a_maxLen, a_dirName);
    }
    if (a_fileName) {
        strcat_s(a_buf, a_maxLen, a_fileName);
    }
}

enum class ErrorCode_ed6540 : std::int32_t
{
    kNone = 0,
    kNotExist = 1,
    kInvalidPath = 2,
    kFileError = 3
};

inline ErrorCode_ed6540 ToErrorCode_ed6540(std::uint32_t a_result)
{
    ErrorCode_ed6540 error;
    switch (a_result) {
    case 0:
        error = ErrorCode_ed6540::kNone;
        break;
    case 2:
        error = ErrorCode_ed6540::kNotExist;
        break;
    case 4:
        error = ErrorCode_ed6540::kInvalidPath;
        break;
    case 1:
        error = ErrorCode_ed6540::kFileError;
        break;
    default:
        error = ErrorCode_ed6540::kFileError;
        break;
    }
    return error;
}

struct Info_ed6540
{
    std::uint64_t modifyTime;  // 00
    std::uint64_t createTime;  // 08
    std::uint64_t fileSize;    // 10
};

static_assert(offsetof(Info_ed6540, createTime) == 0x08, "Info_ed6540::createTime offset");
static_assert(offsetof(Info_ed6540, fileSize) == 0x10, "Info_ed6540::fileSize offset");
static_assert(sizeof(Info_ed6540) == 0x18, "Info_ed6540 size");

struct FileInfo_ed6540
{
    std::uint64_t accessTime;  // 00
    std::uint64_t modifyTime;  // 08
    std::uint64_t createTime;  // 10
    std::uint64_t fileSize;    // 18
};

static_assert(offsetof(FileInfo_ed6540, modifyTime) == 0x08, "FileInfo_ed6540::modifyTime offset");
static_assert(offsetof(FileInfo_ed6540, createTime) == 0x10, "FileInfo_ed6540::createTime offset");
static_assert(offsetof(FileInfo_ed6540, fileSize) == 0x18, "FileInfo_ed6540::fileSize offset");
static_assert(sizeof(FileInfo_ed6540) == 0x20, "FileInfo_ed6540 size");

struct SystemFile_ed6540
{
    static constexpr std::uint32_t kStickyBits = 0xA0000000;

    SystemFile_ed6540();                                                                                           // callee at 0xec0190
    SystemFile_ed6540(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_flag, std::uint64_t a_unk);  // callee at 0xebfd70
    ~SystemFile_ed6540();                                                                                          // callee at 0xebfdc0

    bool          operator==(const SystemFile_ed6540& a_other) const;  // callee at 0xec0230
    std::uint32_t DoGetInfo(FileInfo_ed6540& a_info);                  // callee at 0xec08f0

    std::uint32_t GetInfo(FileInfo_ed6540& a_info)
    {
        const std::uint32_t result = DoGetInfo(a_info);
        flags &= kStickyBits;
        flags |= result;
        return result;
    }

    std::uint32_t flags;   // 00
    void*         handle;  // 08
};

static_assert(offsetof(SystemFile_ed6540, handle) == 0x08, "SystemFile_ed6540::handle offset");
static_assert(sizeof(SystemFile_ed6540) == 0x10, "SystemFile_ed6540 size");

struct LooseFileStreamBase_ed6540
{
    virtual ~LooseFileStreamBase_ed6540();  // 00

    const char*       prefix;    // 08
    const char*       dirName;   // 10
    const char*       fileName;  // 18
    SystemFile_ed6540 file;      // 20
};

static_assert(offsetof(LooseFileStreamBase_ed6540, prefix) == 0x08, "LooseFileStreamBase_ed6540::prefix offset");
static_assert(offsetof(LooseFileStreamBase_ed6540, dirName) == 0x10, "LooseFileStreamBase_ed6540::dirName offset");
static_assert(offsetof(LooseFileStreamBase_ed6540, fileName) == 0x18, "LooseFileStreamBase_ed6540::fileName offset");
static_assert(offsetof(LooseFileStreamBase_ed6540, file) == 0x20, "LooseFileStreamBase_ed6540::file offset");
static_assert(sizeof(LooseFileStreamBase_ed6540) == 0x30, "LooseFileStreamBase_ed6540 size");

ErrorCode_ed6540 Functioned6540(LooseFileStreamBase_ed6540* a_self, Info_ed6540& a_info);  // compared: 0xed6540
