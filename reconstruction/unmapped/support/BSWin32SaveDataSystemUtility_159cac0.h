// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::PrepareFileSavePath: CRASHLOGGER_PDB(59818@2026.10.24)
// Function159aa60, EnsureSaveDir662760, g_saveRootDir_159cac0, g_saveSubDir_159cac0, g_saveSubDirAlt_159cac0, g_tmpSaveSuffix_159cac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern const char g_saveRootDir_159cac0[];
extern const char* g_saveSubDir_159cac0;
extern const char* g_saveSubDirAlt_159cac0;
extern const char g_tmpSaveSuffix_159cac0[];

void EnsureSaveDir662760(const char* path, std::uint32_t flags);

class BSWin32SaveDataSystemUtility
{
public:
    errno_t PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);
    void Function159aa60(const char* a_fileName, char* a_outName);
};
