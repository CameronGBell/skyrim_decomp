// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kSucceeded, kFailed: GUESS(low)
// 0xec08f0 GetOpenFileInfo
// CI hash: 0xec08f0 ?GetOpenFileInfo@@YAIAEBVBSSystemFileec0710@@AEAUOpenFileInfo@@@Z
// Adapted bodies: none
#include "FreeFunction_ec08f0.h"

namespace
{
    constexpr std::uint32_t kSucceeded = 0;
    constexpr std::uint32_t kFailed = 7;
}

// Reads an open file's size, storing zero on failure; returns 0 on success and 7 on failure.
inline std::uint32_t QueryFileSize(void* a_handle, std::uint64_t& a_size)
{
    std::uint64_t fileSize;
    if (GetFileSizeEx(a_handle, &fileSize) != 0) {
        a_size = fileSize;
        return kSucceeded;
    }
    a_size = 0;
    return kFailed;
}

// Fills in an open file's times and size; returns 0 on success and 7 on failure.
std::uint32_t GetOpenFileInfo(const BSSystemFileec0710& a_file, OpenFileInfo& a_info)
{
    if (GetFileTime(a_file.handle, &a_info.creationTime, &a_info.lastAccessTime, &a_info.lastWriteTime) != 0) {
        return QueryFileSize(a_file.handle, a_info.size);
    }
    return kFailed;
}
