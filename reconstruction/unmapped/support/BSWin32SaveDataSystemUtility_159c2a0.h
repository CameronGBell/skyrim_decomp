// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SaveDataSystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// Func6_141340C60, FindData159c2a0, SaveEntry159c2a0, Function159ad60, fileSizeLow20, fileName2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FindData159c2a0
{
    std::uint8_t unk00[0x20];
    std::uint32_t fileSizeLow20;
    std::uint8_t unk24[0x08];
    char fileName2C[0x114];
};
static_assert(offsetof(FindData159c2a0, fileSizeLow20) == 0x20, "FindData159c2a0::fileSizeLow20 offset");
static_assert(offsetof(FindData159c2a0, fileName2C) == 0x2C, "FindData159c2a0::fileName2C offset");
static_assert(sizeof(FindData159c2a0) == 0x140, "FindData159c2a0 size");

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char* a_pattern, FindData159c2a0* a_data);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* a_handle, FindData159c2a0* a_data);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* a_handle);

struct SaveEntry159c2a0
{
    virtual void OnFileFound(const char* a_name);

    void Function159ad60(const char* a_name);

    std::uint8_t unk08[0x198];
};
static_assert(sizeof(SaveEntry159c2a0) == 0x1A0, "SaveEntry159c2a0 size");

class BSWin32SaveDataSystemUtility
{
public:
    std::uint32_t Func6_141340C60(const char* a_pattern, SaveEntry159c2a0* a_entries, std::uint32_t a_maxCount);
};
