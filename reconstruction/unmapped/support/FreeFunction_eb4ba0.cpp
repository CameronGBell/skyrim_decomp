// Source exposure: mixed (community headers and CrashLogger PDB names through MemoryManager.h; sibling/community names via FileFinder_eb3e80.h and Archive_eb4ba0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSTArray growth functor follows BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb4ba0 Functioneb4ba0
// CI hash: 0xeb4ba0 ?Functioneb4ba0@@YAPEAVArchive_eb4ba0@@PEBDG_N@Z
// Adapted bodies: none
#include "FreeFunction_eb4ba0.h"

namespace
{
constexpr std::size_t kMaxPathLen = 0x104;
constexpr std::uint32_t kOpenBufferSize = 0x40000;
}

// Resolves and opens an archive, validates it, and registers it in the global archive list.
Archive_eb4ba0* Functioneb4ba0(const char* a_archiveName, std::uint16_t a_archiveType, bool a_retain)
{
    if (!g_flag20ce981) {
        return nullptr;
    }

    char resolvedPath[kMaxPathLen];
    strcpy_s(resolvedPath, sizeof(resolvedPath), a_archiveName);

    if (!g_fileFinder33016a0 || !Functioneb3a20(g_fileFinder33016a0, a_archiveName, resolvedPath, 1, -1)) {
        return nullptr;
    }

    char archivePath[kMaxPathLen];
    strcpy_s(archivePath, sizeof(archivePath), resolvedPath);

    Archive_eb4ba0* archive = new Archive_eb4ba0(archivePath, kOpenBufferSize, false, a_retain);
    if (archive) {
        if (!archive->isGood || (archive->statusFlags & 1) != 0) {
            delete archive;
            archive = nullptr;
        } else {
            if (!g_archiveArray33016c8) {
                g_archiveArray33016c8 = new ArchiveArray_eb4ba0;
            }

            g_archiveArray33016c8->Add(archive);

            if (a_archiveType != 0) {
                archive->archiveType = a_archiveType;
            }
        }
    }

    return archive;
}
