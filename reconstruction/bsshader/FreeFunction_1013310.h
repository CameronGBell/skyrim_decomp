// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the structures and file calls follow the public Win32 API.
// SPDX-License-Identifier: CC0-1.0
// Function1013310, FileTime, low, high, FileInformation, attributes, creationTime, accessTime, writeTime, unk1C: GUESS(low)
// GetFileInformationByHandle, CompareFileTime, a_path, a_source, kGenericRead, kOpenExisting: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1013230.h"

// A point in time as the file system records it.
struct FileTime
{
    std::uint32_t low;
    std::uint32_t high;
};

// What the file system reports about an open file.
struct FileInformation
{
    std::uint32_t attributes;    // 00
    FileTime      creationTime;  // 04
    FileTime      accessTime;    // 0C
    FileTime      writeTime;     // 14
    std::uint32_t unk1C[6];      // 1C
};
static_assert(offsetof(FileInformation, writeTime) == 0x14, "FileInformation::writeTime offset");
static_assert(sizeof(FileInformation) == 0x34, "FileInformation size");

extern "C" __declspec(dllimport) int __stdcall GetFileInformationByHandle(void* a_file, FileInformation* a_information);
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const FileTime* a_first, const FileTime* a_second);

constexpr unsigned long kGenericRead = 0x80000000;
constexpr unsigned long kOpenExisting = 3;

// Opens a cached file for reading, unless its source file has been written since.
void* Function1013310(const char* a_path, const char* a_source);  // compared: 0x1013310
