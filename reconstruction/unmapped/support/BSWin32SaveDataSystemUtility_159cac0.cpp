// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159cac0 BSWin32SaveDataSystemUtility::PrepareFileSavePath
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159cac0.h"

// Builds the save directory path, ensures it exists, and appends the formatted file name and optional temporary suffix.
errno_t BSWin32SaveDataSystemUtility::PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI)
{
    char dirPath[260];
    char fileName[260];
    Function159aa60(a_fileName, fileName);
    strcpy_s(dirPath, sizeof(dirPath), g_saveRootDir_159cac0);
    strcat_s(dirPath, sizeof(dirPath), a_ignoreINI ? g_saveSubDirAlt_159cac0 : g_saveSubDir_159cac0);
    EnsureSaveDir662760(dirPath, 0u);
    strcpy_s(a_dst, sizeof(dirPath), dirPath);
    errno_t result = strcat_s(a_dst, sizeof(dirPath), fileName);
    if (a_tmpSave) {
        result = strcat_s(a_dst, sizeof(dirPath), g_tmpSaveSuffix_159cac0);
    }
    return result;
}
