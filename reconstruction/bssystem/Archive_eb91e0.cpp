// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the body is written from the pinned image listing, and the declarations are the ones in Archive_eb4ba0.h.
// SPDX-License-Identifier: CC0-1.0
// gDataFolder, path, a_path, a_mode: GUESS(low)
// 0xeb91e0 Archive::UnkEB91E0
// CI hash: 0xeb91e0 ?UnkEB91E0@Archive@@QEAA_NPEAUBSFileEntry@@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Archive_eb91e0.h"

#include <string.h>

extern const char gDataFolder[];  // "Data" and a backslash

extern "C" __declspec(dllimport) int __cdecl _access(const char* a_path, int a_mode);

// Looks for a loose file overriding an archive entry: drops the entry's offset if one exists, else marks the entry checked.
bool Archive::UnkEB91E0(BSFileEntry* a_file, const char* a_fileName)
{
    if (gUnkArchiveFlag980 && !TestBit(a_file->size, 31)) {
        if (a_fileName) {
            char path[0x104];
            strcpy_s(path, sizeof(path), gDataFolder);
            strcat_s(path, sizeof(path), a_fileName);
            if (_access(path, 0) != -1) {
                a_file->offset &= 0x80000000u;
                return true;
            }
        }
        a_file->size |= 0x80000000u;
    }
    return false;
}
