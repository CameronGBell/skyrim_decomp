// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebe820 BSFile::GetLastWriteTime
// CI hash: 0xebe820 ?GetLastWriteTime@BSFile@@QEBA?AU_SYSTEMTIME@@XZ
// Adapted bodies: none
#include "BSFile_ebe820.h"

#include <cstring>

// Returns the local time at which the open file was last written, or all zeros when no file is open.
_SYSTEMTIME BSFile::GetLastWriteTime() const
{
    _SYSTEMTIME localTime;
    if (!file) {
        std::memset(&localTime, 0, sizeof(localTime));
        return localTime;
    }
    _FILETIME writeTime;
    FindData findData;
    void* find = FindFirstFileA(fileName, &findData);
    if (find != reinterpret_cast<void*>(-1)) {
        writeTime = findData.lastWriteTime;
    }
    FindClose(find);
    _SYSTEMTIME systemTime;
    FileTimeToSystemTime(&writeTime, &systemTime);
    SystemTimeToTzSpecificLocalTime(nullptr, &systemTime, &localTime);
    return localTime;
}
