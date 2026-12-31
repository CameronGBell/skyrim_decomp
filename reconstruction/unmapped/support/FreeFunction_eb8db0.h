// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; memory manager reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DirEntry_eb8db0, Archive_eb8db0: GUESS(low) STANDIN
// g_mode_eb8db0, g_seekSet_eb8db0, Free_eb8db0, Functioneb8db0: GUESS(low) STANDIN
// MemoryManager: from the included header, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

void Free_eb8db0(void* a_ptr);  // callee at 0x10bac0

struct DirEntry_eb8db0
{
    std::uint64_t unk00;      // 00
    std::uint32_t fileCount;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
};
static_assert(sizeof(DirEntry_eb8db0) == 0x18, "layout");

struct Archive_eb8db0
{
    using ReadFn = std::uint32_t (*)(Archive_eb8db0*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~Archive_eb8db0() = 0;                                   // 00
    virtual void VFunc01() = 0;                                      // 01
    virtual void VFunc02() = 0;                                      // 02
    virtual void VFunc03() = 0;                                      // 03
    virtual void VFunc04() = 0;                                      // 04
    virtual void VFunc05() = 0;                                      // 05
    virtual void Seek(std::int32_t a_offset, std::uint32_t a_origin) = 0;  // 06 (0x30)

    void ReadBytes(void* a_dst, std::uint32_t a_size)
    {
        std::uint32_t elemSize = a_size;
        pos += readFn(this, a_dst, a_size, &elemSize, 1);
    }

    std::uint32_t    pos;              // 008
    ReadFn           readFn;           // 010
    std::uint8_t     unk018[0x184];    // 018
    std::uint32_t    flags19C;         // 19C
    std::uint8_t     unk1A0[0x18];     // 1A0
    DirEntry_eb8db0* dirs;             // 1B8
    std::uint64_t    unk1C0;           // 1C0
    std::int32_t     nameTableOffset;  // 1C8
    std::uint8_t     unk1CC[0x3C];     // 1CC
    std::uint8_t     flags208;         // 208
    std::uint8_t     unk209[0x17];     // 209
    char*            nameBuffer;       // 220
    std::size_t**    nameOffsets;      // 228
};
static_assert(offsetof(Archive_eb8db0, readFn) == 0x10, "layout");
static_assert(offsetof(Archive_eb8db0, flags19C) == 0x19C, "layout");
static_assert(offsetof(Archive_eb8db0, dirs) == 0x1B8, "layout");
static_assert(offsetof(Archive_eb8db0, nameTableOffset) == 0x1C8, "layout");
static_assert(offsetof(Archive_eb8db0, flags208) == 0x208, "layout");
static_assert(offsetof(Archive_eb8db0, nameBuffer) == 0x220, "layout");
static_assert(offsetof(Archive_eb8db0, nameOffsets) == 0x228, "layout");

extern std::uint32_t g_mode_eb8db0;     // data at 0x20ce98c
extern std::uint32_t g_seekSet_eb8db0;  // data at 0x1a41400

const char* Functioneb8db0(Archive_eb8db0* a_self, std::size_t a_dirIdx, std::size_t a_fileIdx);  // compared: 0xeb8db0
