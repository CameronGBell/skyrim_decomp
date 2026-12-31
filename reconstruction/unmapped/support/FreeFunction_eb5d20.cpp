// Source exposure: mixed (project headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb5d20 Functioneb5d20
// Adapted bodies: none
#include "FreeFunction_eb5d20.h"

#include <cstring>
#include <string.h>

constexpr char kSeparator_eb5d20 = 0x5C;

// Frees a temporary allocation through the memory manager.
// noexcept: target exception data has a terminate state covering this call
static inline void FreeMemBlock_eb5d20(void* a_ptr) noexcept
{
    if (g_memMgrState_369ac98 != 2u) {
        InitMemMgr_cde810(&g_memMgr_369a810, &g_memMgrState_369ac98);
    }
    FreeMem_cde6a0(&g_memMgr_369a810, a_ptr, false);
}

// Resolves a list of archive sub-entries matching path and archive type, then frees the temporary result array.
void Functioneb5d20(
    const ListNode_eb5d20* a_list,
    const char*            a_path,
    const char*            a_basePath,
    std::uint32_t          a_archiveType)
{
    if (!gArchiveArray) {
        return;
    }

    const char* relPath = Functionec4a80(a_path);
    char pathBuf[260];
    strcpy_s(pathBuf, 260, a_basePath);
    if (char* slash = std::strrchr(pathBuf, kSeparator_eb5d20)) {
        slash[1] = 0;
    }

    if (a_archiveType == 0xFFFFu) {
        a_archiveType = GetArchiveTypeFromPath(relPath);
    }

    BSHash dirHash;
    BSHash fileHash;
    Entry_eb5d20** results = nullptr;
    MakeDirAndFile_eb5d20(relPath, dirHash, fileHash);

    std::uint32_t count = 0;
    for (const ListNode_eb5d20* node = a_list; node; node = node->next) {
        if (node->name) {
            ++count;
        }
    }

    if (!gArchiveArray->empty()) {
        auto* it = gArchiveArray->begin();
        auto* end = gArchiveArray->end();
        for (; it != end; ++it) {
            if (results) {
                break;
            }
            Archive* archive = it->get();
            if (archive && (archive->archiveType & static_cast<std::uint16_t>(a_archiveType)) != 0) {
                results = Functioneb5ec0(archive, count, nullptr, &dirHash, &fileHash, a_list, pathBuf);
            }
        }
    }

    if (results) {
        for (std::uint32_t i = 0; i < count; ++i) {
            delete results[i];
        }
        FreeMemBlock_eb5d20(results);
    }
}
