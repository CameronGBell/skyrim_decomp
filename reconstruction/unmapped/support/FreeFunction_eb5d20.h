// Source exposure: mixed (project headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ListNode_eb5d20, Entry_eb5d20, g_memMgr_369a810, g_memMgrState_369ac98, InitMemMgr_cde810, FreeMem_cde6a0, FreeMemBlock_eb5d20, MakeDirAndFile_eb5d20, Functioneb5ec0, Functioneb5d20, kSeparator_eb5d20, name, next, unk00, a_list, a_path, a_basePath, a_archiveType, a_mgr, a_state, a_ptr, a_aligned, a_dirHash, a_fileHash, a_archive, a_count, a_unused, relPath, pathBuf, slash, dirHash, fileHash, count, node, results, it, end, archive, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Archive_eb4ba0.h"
#include "FreeFunction_ec4a80.h"

// Intrusive linked list node of entry names.
struct ListNode_eb5d20
{
    const char*      name;  // 00
    ListNode_eb5d20* next;  // 08
};

// Sized 8-byte entry returned per requested name.
struct Entry_eb5d20
{
    std::uint64_t unk00;  // 00
};

extern std::uint8_t  g_memMgr_369a810;       // data: 0x369a810
extern std::uint32_t g_memMgrState_369ac98;  // data: 0x369ac98

void InitMemMgr_cde810(void* a_mgr, std::uint32_t* a_state);                 // callee at 0xcde810
void FreeMem_cde6a0(void* a_mgr, void* a_ptr, bool a_aligned);               // callee at 0xcde6a0
void MakeDirAndFile_eb5d20(const char* a_path, BSHash& a_dirHash, BSHash& a_fileHash);  // callee at 0xec44d0
Entry_eb5d20** Functioneb5ec0(
    Archive*               a_archive,
    std::uint32_t          a_count,
    void*                  a_unused,
    const BSHash*          a_dirHash,
    const BSHash*          a_fileHash,
    const ListNode_eb5d20* a_list,
    const char*            a_basePath);  // callee at 0xeb5ec0

// Resolves a list of archive sub-entries matching path and archive type, then frees the temporary result array.
void Functioneb5d20(
    const ListNode_eb5d20* a_list,
    const char*            a_path,
    const char*            a_basePath,
    std::uint32_t          a_archiveType);  // compared: 0xeb5d20
