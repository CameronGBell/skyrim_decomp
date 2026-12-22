// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159c2a0 BSWin32SaveDataSystemUtility::Func6_141340C60
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159c2a0.h"

#include <cstring>

// Enumerates files matching a_pattern into a_entries up to a_maxCount and returns the number recorded.
std::uint32_t BSWin32SaveDataSystemUtility::Func6_141340C60(const char* a_pattern, SaveEntry159c2a0* a_entries, std::uint32_t a_maxCount)
{
    FindData159c2a0 findData;
    std::memset(&findData, 0, sizeof(findData));

    void* const handle = FindFirstFileA(a_pattern, &findData);
    std::uint32_t count = 0u;
    if (handle != reinterpret_cast<void*>(-1)) {
        do {
            if (findData.fileSizeLow20 != 0u) {
                if (count < a_maxCount && a_entries != nullptr) {
                    SaveEntry159c2a0& entry = a_entries[count];
                    entry.Function159ad60(findData.fileName2C);
                    entry.OnFileFound(findData.fileName2C);
                }
                ++count;
            }
        } while (FindNextFileA(handle, &findData) != 0);
        FindClose(handle);
    }
    return count;
}
