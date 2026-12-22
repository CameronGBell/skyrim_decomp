// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetOpenFileInfo, OpenFileInfo, lastAccessTime, lastWriteTime, creationTime, size, a_file, a_info, fileSize, QueryFileSize, a_handle, a_size: GUESS(low)
// FILETIME is the Win32 type _FILETIME; GetFileTime is the Win32 import.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/FileFinder_ec41e0.h"
#include "BSSystemFileec0710.h"

extern "C" __declspec(dllimport) int __stdcall GetFileTime(void* a_handle, _FILETIME* a_creation, _FILETIME* a_lastAccess, _FILETIME* a_lastWrite);

// Times and size of an open file.
struct OpenFileInfo
{
    _FILETIME lastAccessTime;  // 00
    _FILETIME lastWriteTime;   // 08
    _FILETIME creationTime;    // 10
    std::uint64_t size;        // 18
};
static_assert(sizeof(OpenFileInfo) == 0x20, "OpenFileInfo size");

std::uint32_t GetOpenFileInfo(const BSSystemFileec0710& a_file, OpenFileInfo& a_info);  // compared: 0xec08f0
