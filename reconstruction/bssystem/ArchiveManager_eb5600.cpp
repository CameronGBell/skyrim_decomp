// Source exposure: mixed (the pinned image listing; the sources of the included bssystem/Archive_e4970.h, bssystem/Archive_eb4ba0.h, gamebryo/nimain/NiPointer_2fbd10.h and unmapped/support/FreeFunction_ec4a80.h, community headers, CrashLogger PDB names, symbol-table names and sibling code among them, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArchiveManager::FindArchiveWithFile follows the walk over the archives of FindOwner_eb5c00 in the merged bssystem/FreeFunction_eb5c00.cpp; Archive::FindFile follows the same function of the merged bssystem/Archive_eb4ba0.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb5600 ArchiveManager::FindArchiveWithFile
// CI hash: 0xeb5600 ?FindArchiveWithFile@ArchiveManager@@SAPEAVArchive@@PEBDI@Z
#include "ArchiveManager_eb5600.h"

// The loaded archive of one of the wanted types that holds the file, or null. Tries the archive of the last answer first.
Archive* ArchiveManager::FindArchiveWithFile(const char* a_path, std::uint32_t a_archiveType)
{
    Archive* found = nullptr;
    if (gArchiveArray) {
        const char* const path = Functionec4a80(a_path);
        if (a_archiveType == kArchiveTypeFromPath) {
            a_archiveType = GetArchiveTypeFromPath(path);
        }
        BSHash dirHash;
        BSHash fileHash;
        MakeDirAndFile_ec44d0(path, dirHash, fileHash);
        std::uint64_t            dirIndex;
        std::uint64_t            fileIndex;
        const NiPointer_2fbd10<Archive> last(g_lastArchive33017e8.get());
        if (last.get() && HoldsType(*last.get(), a_archiveType) && last.get()->FindFile(dirHash, fileHash, dirIndex, fileIndex, path)) {
            found = last.get();
        } else if (!gArchiveArray->empty()) {
            NiPointer<Archive>*       it = gArchiveArray->begin();
            NiPointer<Archive>* const past = gArchiveArray->end();
            for (; it != past && !found; ++it) {
                if (*it && it->get() != last.get() && HoldsType(**it, a_archiveType) && (*it)->FindFile(dirHash, fileHash, dirIndex, fileIndex, path)) {
                    g_lastArchive33017e8 = *it;
                    found = it->get();
                }
            }
        }
    }
    return found;
}
