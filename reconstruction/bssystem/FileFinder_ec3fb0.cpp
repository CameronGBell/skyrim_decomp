// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FileFinder::PlatformBuildFileList.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec3fb0 FileFinder::PlatformBuildFileList
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b67cc0.cpp:24
// Adapted bodies: FileFinder::PlatformBuildFileList, from src/f4global/f4g_141b67cc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// kSeparator, kInvalidHandle: GUESS(low)
// fileCount, fileData, searchHandle, prefixLength, baseSeparator, pathSize, path, separator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FileFinder_ec3fb0.h"

#include <cstring>

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    // What the platform returns when nothing was found.
    void* const kInvalidHandle = reinterpret_cast<void*>(-1);
}

// Lists the files that a search name finds, each with the folder of the base name in front.
std::uint32_t FileFinder::PlatformBuildFileList(const char* apSearchName, const char* apBaseFilename, BSSimpleList<const char*>* apFileList)
{
    std::uint32_t fileCount = 0;
    FoundFile_ec3fb0 fileData;
    void* searchHandle = FindFirstFileA(apSearchName, &fileData);
    if (searchHandle != kInvalidHandle) {
        // The folder part of the base name, with its last separator.
        int prefixLength = static_cast<int>(strlen(apBaseFilename));
        const char* baseSeparator = strrchr(apBaseFilename, kSeparator);
        if (baseSeparator) {
            prefixLength -= static_cast<int>(strlen(baseSeparator + 1));
        }

        do {
            std::uint32_t pathSize = prefixLength + 1 + static_cast<std::uint32_t>(strlen(fileData.fileName));
            char* path = static_cast<char*>(MemoryManager::Instance().Allocate(pathSize, 0, false));
            memcpy(path, apBaseFilename, prefixLength);
            path[prefixLength] = 0;
            char* separator = strrchr(path, kSeparator);
            // BUG: a path without a separator is not freed.
            if (separator) {
                ++separator;
                strcpy_s(separator, pathSize - (separator - path), fileData.fileName);
                apFileList->AddHead(path);
                ++fileCount;
            }
        } while (FindNextFileA(searchHandle, &fileData));
        FindClose(searchHandle);
    }
    return fileCount;
}
