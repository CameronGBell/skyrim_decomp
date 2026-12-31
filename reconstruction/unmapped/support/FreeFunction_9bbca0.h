// Source exposure: mixed (the pinned image listing, community declarations, sibling names and sibling symbol names through merged headers).
// Code origin: original reconstruction. The log layout follows BSLog_ff9de0.h and the calls follow skyrim/papyrus/AliasDumpFunctor_a213a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLog_9bbca0, WriteEntry: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a partial view of BSLog, as in BSLog_ff9de0.h
// Owner_9bbca0, name, folder, log, buffer, used, written, file, unk10, unk28, unk40, g_enabled_9bbca0, Function9bbca0, parameter names: GUESS(low)
// BSFixedString, BSSystemFile, MemoryManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/conditions/OutputInfoStream_383c90.h"

extern std::uint8_t g_enabled_9bbca0;

// The merged destructor view lacks the constructor and class allocator used here.
class BSLog_9bbca0
{
public:
    BSLog_9bbca0(const char* a_name, const char* a_folder, bool a_append, std::uint32_t a_count, std::uint32_t a_size);  // 0xff9ac0
    void WriteEntry(const char* a_text, bool a_timeStamp);  // 0xffa1a0

    // The caller checks allocation failure before construction and leaves the log unset.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString name;      // 00
    BSFixedString folder;    // 08
    std::uint64_t unk10[2];  // 10
    void*         buffer;    // 20
    std::uint64_t unk28;     // 28
    std::uint64_t used;      // 30
    std::uint64_t written;   // 38
    std::uint64_t unk40;     // 40
    BSSystemFile  file;      // 48
};
static_assert(sizeof(BSLog_9bbca0) == 0x58, "log size");

struct Owner_9bbca0
{
    std::uint8_t  unk00[0x98];
    const char*   name;    // 98
    const char*   folder;  // A0
    BSLog_9bbca0* log;     // A8
};
static_assert(offsetof(Owner_9bbca0, log) == 0xA8, "owner log offset");

void Function9bbca0(Owner_9bbca0* a_owner, const char* a_text, void* a_unused);
