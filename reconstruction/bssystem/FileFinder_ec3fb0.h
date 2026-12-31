// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FileFinder, FileFinder::PlatformBuildFileList, apSearchName, apBaseFilename, apFileList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// FileTime_ec3fb0, FoundFile_ec3fb0, low, high, fileAttributes, creationTime, lastAccessTime, lastWriteTime, sizeHigh, sizeLow, unk024, fileName, shortName: GUESS(low); the search record of the platform, its layout as in the merged unit FreeFunction_ec4ae0.h
// FindFirstFileA, FindNextFileA, FindClose: GUESS(low); platform functions, known from the imports of the image
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"

// A time of the file system.
struct FileTime_ec3fb0
{
    std::uint32_t low;   // 00
    std::uint32_t high;  // 04
};

// A file that a search of the file system found.
struct FoundFile_ec3fb0
{
    std::uint32_t fileAttributes;    // 000
    FileTime_ec3fb0 creationTime;    // 004
    FileTime_ec3fb0 lastAccessTime;  // 00C
    FileTime_ec3fb0 lastWriteTime;   // 014
    std::uint32_t sizeHigh;          // 01C
    std::uint32_t sizeLow;           // 020
    std::uint32_t unk024[2];         // 024
    char fileName[260];              // 02C
    char shortName[14];              // 130
};
static_assert(offsetof(FoundFile_ec3fb0, fileName) == 0x2C, "the name of a found file");
static_assert(sizeof(FoundFile_ec3fb0) == 0x140, "the size of a found file");

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, FoundFile_ec3fb0*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void*, FoundFile_ec3fb0*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);

// Searches the file system for the game.
class FileFinder
{
public:
    // Puts the path of every file the search name finds in front of the list and returns their number.
    static std::uint32_t PlatformBuildFileList(const char* apSearchName, const char* apBaseFilename, BSSimpleList<const char*>* apFileList);  // compared: 0xec3fb0
};
