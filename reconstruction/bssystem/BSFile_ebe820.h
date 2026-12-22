// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; declarations written from the pinned image listing, the BSFile member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two members read here are declared
// BSFile::file, BSFile::fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLastWriteTime, unk00, unk40, unk168, findData, find, writeTime, systemTime, localTime, FindData, fileAttributes, creationTime, lastAccessTime, lastWriteTime, unk01C, _SYSTEMTIME, wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds, a_name, a_data, a_find, a_fileTime, a_systemTime, a_zone, a_universal, a_local: GUESS(low)
// The records and imports follow the Win32 types and calls.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FileFinder_ec41e0.h"

struct _SYSTEMTIME
{
    std::uint16_t wYear;
    std::uint16_t wMonth;
    std::uint16_t wDayOfWeek;
    std::uint16_t wDay;
    std::uint16_t wHour;
    std::uint16_t wMinute;
    std::uint16_t wSecond;
    std::uint16_t wMilliseconds;
};

// The Win32 directory search record (WIN32_FIND_DATAA).
struct FindData
{
    std::uint32_t fileAttributes;   // 000
    _FILETIME creationTime;         // 004
    _FILETIME lastAccessTime;       // 00C
    _FILETIME lastWriteTime;        // 014
    std::uint8_t unk01C[0x124];     // 01C
};
static_assert(sizeof(FindData) == 0x140, "FindData size");

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char* a_name, FindData* a_data);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* a_find);
extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(const _FILETIME* a_fileTime, _SYSTEMTIME* a_systemTime);
extern "C" __declspec(dllimport) int __stdcall SystemTimeToTzSpecificLocalTime(const void* a_zone, const _SYSTEMTIME* a_universal, _SYSTEMTIME* a_local);

class BSFile
{
public:
    _SYSTEMTIME GetLastWriteTime() const;  // compared: 0xebe820

    std::uint8_t unk00[0x38];  // 000
    void* file;                // 038
    std::uint8_t unk40[0x24];  // 040
    char fileName[260];        // 064
};
static_assert(offsetof(BSFile, file) == 0x38, "BSFile::file offset");
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
